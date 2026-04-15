#!/usr/bin/env python3
"""
classdump.py — ObjC class-dump for arm64 iOS binaries (decrypted IPAs)

Usage:
    python3 classdump.py <binary> [options]

Options:
    --class  <Name>    Dump only classes whose name contains <Name> (case-insensitive)
    --prefix <IG>      Dump only classes whose name starts with <prefix>
    --out    <dir>     Write one .h file per class into <dir>
    --list             Only list class names, no method/property details
"""

import struct, sys, os, re, argparse, bisect, mmap

# ─── Lightweight Mach-O loader (no lief, fast) ──────────────────────────────

LC_SEGMENT_64 = 0x19
MH_MAGIC_64   = 0xFEEDFACF
FAT_MAGIC     = 0xCAFEBABE

_mm   = None   # mmap object
_SM   = []     # sorted list of (va_start, file_offset, size, seg, sec)
_SS   = []     # va_starts for bisect

def _load(path):
    global _mm, _SM, _SS
    f = open(path, 'rb')
    _mm = mmap.mmap(f.fileno(), 0, access=mmap.ACCESS_READ)

    magic = struct.unpack_from('<I', _mm, 0)[0]
    offset = 0
    if magic == FAT_MAGIC:
        # Fat binary — pick arm64 slice
        nfat = struct.unpack_from('>I', _mm, 4)[0]
        for i in range(nfat):
            cpu, sub, off, sz, aln = struct.unpack_from('>5I', _mm, 8 + i*20)
            if cpu == 0xC:  # ARM64
                offset = off
                break

    mh_magic = struct.unpack_from('<I', _mm, offset)[0]
    if mh_magic != MH_MAGIC_64:
        sys.exit(f"ERROR: not a 64-bit Mach-O at offset {offset:#x} (magic={mh_magic:#x})")

    _cputype, _cpusub, _filetype, ncmds, sizeofcmds = struct.unpack_from('<5I', _mm, offset+4)
    cmd_off = offset + 32  # Mach-O 64 header = 32 bytes

    _SM = []
    for _ in range(ncmds):
        cmd, cmdsize = struct.unpack_from('<II', _mm, cmd_off)
        if cmd == LC_SEGMENT_64:
            segname = _mm[cmd_off+8:cmd_off+24].rstrip(b'\x00').decode('utf-8','replace')
            vm_addr, vm_size, file_off, file_size = struct.unpack_from('<4Q', _mm, cmd_off+24)
            nsects = struct.unpack_from('<I', _mm, cmd_off+64)[0]
            for s in range(nsects):
                so = cmd_off + 72 + s * 80
                secname  = _mm[so:so+16].rstrip(b'\x00').decode('utf-8','replace')
                sec_addr = struct.unpack_from('<Q', _mm, so+32)[0]
                sec_size = struct.unpack_from('<Q', _mm, so+40)[0]
                sec_foff = struct.unpack_from('<I', _mm, so+48)[0]
                if sec_size > 0 and sec_foff > 0:
                    _SM.append((sec_addr, sec_addr + sec_size, sec_foff, segname, secname))
        cmd_off += cmdsize

    _SM.sort()
    _SS = [e[0] for e in _SM]

def _va2b(va, size=8):
    idx = bisect.bisect_right(_SS, va) - 1
    if idx < 0: return None
    sva, eva, foff, _, _ = _SM[idx]
    if va >= eva: return None
    off = foff + (va - sva)
    return _mm[off:off+size]

def _ptr(va):
    d = _va2b(va, 8)
    return (struct.unpack_from('<Q', d)[0] & 0xFFFFFFFFFF) if d and len(d) >= 8 else 0

def _u32(va):
    d = _va2b(va, 4)
    return struct.unpack_from('<I', d)[0] if d and len(d) >= 4 else 0

def _i32(va):
    d = _va2b(va, 4)
    return struct.unpack_from('<i', d)[0] if d and len(d) >= 4 else 0

def _cstr(va):
    if not va: return ''
    idx = bisect.bisect_right(_SS, va) - 1
    if idx < 0: return ''
    sva, eva, foff, _, _ = _SM[idx]
    if va >= eva: return ''
    off = foff + (va - sva)
    end = _mm.find(b'\x00', off, off + 512)
    if end < 0: end = off + 512
    return _mm[off:end].decode('utf-8', 'replace')

def _in_selrefs(va):
    idx = bisect.bisect_right(_SS, va) - 1
    if idx < 0: return False
    sva, eva, foff, _, sec = _SM[idx]
    return va < eva and 'selref' in sec

def _classlist_section():
    for sva, eva, foff, seg, sec in _SM:
        if sec == '__objc_classlist':
            return sva, eva, foff, (eva - sva)
    return None

# ─── Type encoding decoder ───────────────────────────────────────────────────
_SIMPLE = {
    'c':'char','i':'int','s':'short','l':'long','q':'long long',
    'C':'unsigned char','I':'unsigned int','S':'unsigned short',
    'L':'unsigned long','Q':'unsigned long long','f':'float','d':'double',
    'B':'BOOL','v':'void','*':'char *','#':'Class',':':'SEL','@':'id',
    '^':'void *','?':'...','b':'int',
}

def _dt(enc):
    if not enc: return 'id'
    c = enc[0]
    if c == '@':
        if len(enc) >= 2 and enc[1] == '"':
            end = enc.find('"', 2)
            cls = enc[2:end] if end > 0 else enc[2:]
            return f'id<{cls[1:-1]}>' if cls.startswith('<') else f'{cls} *'
        if len(enc) >= 2 and enc[1] == '?': return 'id /* block */'
        return 'id'
    if c == '^': return _dt(enc[1:]) + ' *'
    if c in 'rnNV': return _dt(enc[1:])
    if c == 'o': return _dt(enc[1:]) + ' /* out */'
    if c == '{':
        ne = enc.find('='); se = enc.find('}')
        return 'struct ' + enc[1:(ne if ne > 0 else se)]
    if c == '(':
        ne = enc.find('='); e = enc.find(')')
        return 'union ' + enc[1:(ne if ne > 0 else e)]
    if c == '[': return 'id /* array */'
    return _SIMPLE.get(c, c)

def _parse_enc(enc):
    tokens = re.findall(r'[^0-9]+[0-9]*', enc) if enc else []
    if not tokens: return 'id', []
    ret  = _dt(re.sub(r'\d+', '', tokens[0]))
    args = [_dt(re.sub(r'\d+', '', t)) for t in tokens[3:] if re.sub(r'\d+', '', t)]
    return ret, args

def _fmt_method(sel, types, is_class=False):
    prefix = '+' if is_class else '-'
    ret, args = _parse_enc(types)
    labels = [p for p in sel.split(':') if p]
    if not sel.endswith(':') or not labels:
        return f'{prefix} ({ret}){sel};'
    parts = [f'{lbl}:({args[i] if i < len(args) else "id"})arg{i+1}'
             for i, lbl in enumerate(labels)]
    return f'{prefix} ({ret}){" ".join(parts)};'

# ─── ObjC runtime parsers ────────────────────────────────────────────────────

def _parse_methods(list_va, is_class=False):
    if not list_va: return []
    ef = _u32(list_va); count = _u32(list_va + 4)
    rel = bool(ef & 0x80000000); es = ef & 0xFFFF
    if es == 0 or count == 0 or count > 8000: return []
    out = []
    for i in range(count):
        eva = list_va + 8 + i * es
        if rel:
            nt = eva + _i32(eva)
            name  = _cstr(_ptr(nt)) if _in_selrefs(nt) else _cstr(nt)
            types = _cstr(eva + 4 + _i32(eva + 4))
        else:
            name  = _cstr(_ptr(eva))
            types = _cstr(_ptr(eva + 8))
        if name: out.append((name, types, is_class))
    return out

def _parse_props(list_va):
    if not list_va: return []
    es = _u32(list_va) & 0xFFFF; n = _u32(list_va + 4)
    if es == 0 or n == 0 or n > 2000: return []
    out = []
    for i in range(n):
        eva = list_va + 8 + i * es
        name = _cstr(_ptr(eva)); attrs = _cstr(_ptr(eva + 8))
        if name: out.append((name, attrs))
    return out

def _parse_ivars(list_va):
    if not list_va: return []
    es = _u32(list_va) & 0xFFFF; n = _u32(list_va + 4)
    if es == 0 or n == 0 or n > 2000: return []
    out = []
    for i in range(n):
        eva = list_va + 8 + i * es
        name = _cstr(_ptr(eva + 8)); tenc = _cstr(_ptr(eva + 16))
        if name: out.append((name, tenc))
    return out

def _parse_protos(list_va):
    if not list_va: return []
    count = _ptr(list_va) & 0xFFFF
    if count > 200: return []
    names = []
    for i in range(count):
        pp = _ptr(list_va + 8 + i * 8)
        if pp:
            n = _cstr(_ptr(pp + 8))
            if n: names.append(n)
    return names

def _name_at(class_va):
    ro = _ptr(class_va + 32) & ~7
    return _cstr(_ptr(ro + 24))

def _parse_class(class_va):
    dp = _ptr(class_va + 32); ro = dp & ~7
    name = _cstr(_ptr(ro + 24))
    if not name: return None
    sva = _ptr(class_va + 8)
    sname = _cstr(_ptr((_ptr(sva + 32) & ~7) + 24)) if sva else ''
    meta_va = _ptr(class_va)
    cls_methods = []
    if meta_va and meta_va != class_va:
        mro = _ptr(meta_va + 32) & ~7
        cls_methods = _parse_methods(_ptr(mro + 32), is_class=True)
    return {
        'name':          name,
        'super':         sname,
        'methods':       _parse_methods(_ptr(ro + 32)),
        'class_methods': cls_methods,
        'properties':    _parse_props(_ptr(ro + 64)),
        'ivars':         _parse_ivars(_ptr(ro + 48)),
        'protocols':     _parse_protos(_ptr(ro + 40)),
    }

# ─── Header formatter ────────────────────────────────────────────────────────

def _prop_attrs(attrs):
    if not attrs: return 'id', [], ''
    parts = attrs.split(','); tstr = ''; quals = []; ivar = ''
    for p in parts:
        if p.startswith('T'):   tstr = _dt(p[1:])
        elif p == 'R':          quals.append('readonly')
        elif p == 'C':          quals.append('copy')
        elif p == '&':          quals.append('strong')
        elif p == 'W':          quals.append('weak')
        elif p == 'N':          quals.append('nonatomic')
        elif p.startswith('V'): ivar = p[1:]
    return tstr or 'id', quals, ivar

def to_header(cls):
    name = cls['name']; sup = cls['super'] or 'NSObject'; protos = cls['protocols']
    lines = [f"@interface {name} : {sup}" + (f" <{', '.join(protos)}>" if protos else '')]
    if cls['properties']:
        lines.append('')
        for pn, attrs in cls['properties']:
            pt, qs, _ = _prop_attrs(attrs)
            lines.append(f"@property ({', '.join(qs) or 'nonatomic'}) {pt} {pn};")
    if cls['ivars']:
        lines += ['', '{']
        for iname, tenc in cls['ivars']:
            lines.append(f"    {_dt(tenc) if tenc else 'id'} {iname};")
        lines.append('}')
    if cls['methods'] or cls['class_methods']:
        lines.append('')
        for mn, types, _ in cls['class_methods']:
            lines.append(_fmt_method(mn, types, is_class=True))
        for mn, types, _ in cls['methods']:
            lines.append(_fmt_method(mn, types))
    lines += ['', '@end']
    return '\n'.join(lines)

# ─── Driver ──────────────────────────────────────────────────────────────────

def run(binary_path, filter_name=None, filter_prefix=None, list_only=False, out_dir=None):
    print(f"Loading {binary_path} ...", file=sys.stderr)
    _load(binary_path)

    cl = _classlist_section()
    if not cl: sys.exit("ERROR: no __objc_classlist")
    sva, eva, foff, sz = cl
    total = sz // 8
    print(f"Indexing {total} classes ...", file=sys.stderr)

    # Pass 1: fast name filter
    candidates = []
    for i in range(total):
        raw = struct.unpack_from('<Q', _mm, foff + i * 8)[0]
        cva = raw & 0xFFFFFFFFFF
        name = _name_at(cva)
        if not name: continue
        if filter_name   and filter_name.lower() not in name.lower(): continue
        if filter_prefix and not name.startswith(filter_prefix):       continue
        candidates.append((name, cva))

    print(f"  → {len(candidates)} matched", file=sys.stderr)
    if list_only:
        for name, _ in sorted(candidates): print(name)
        return

    # Pass 2: full parse
    classes = [c for c in (_parse_class(cva) for _, cva in candidates) if c]

    if out_dir:
        os.makedirs(out_dir, exist_ok=True)
        for cls in classes:
            with open(os.path.join(out_dir, cls['name'] + '.h'), 'w') as f:
                f.write(to_header(cls) + '\n')
        print(f"Wrote {len(classes)} headers → {out_dir}", file=sys.stderr)
    else:
        for cls in classes:
            print(to_header(cls)); print()

def main():
    ap = argparse.ArgumentParser(description='ObjC class-dump for arm64 iOS binaries')
    ap.add_argument('binary')
    ap.add_argument('--class',   dest='cls',    default=None, help='Filter by class name (substring)')
    ap.add_argument('--prefix',  dest='prefix', default=None, help='Filter by class name prefix')
    ap.add_argument('--out',     dest='out',    default=None, help='Output dir for .h files')
    ap.add_argument('--list',    action='store_true',         help='List class names only')
    a = ap.parse_args()
    run(a.binary, filter_name=a.cls, filter_prefix=a.prefix, list_only=a.list, out_dir=a.out)

if __name__ == '__main__':
    main()
