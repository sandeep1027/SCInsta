// IsOSVersionAtLeast.m
//
// Clang generates calls to ___isOSVersionAtLeast() for @available() checks.
// libclang_rt.ios.a is NOT present in the Theos Linux toolchain, so the
// linker leaves the symbol undefined and uses a lazy stub. At runtime on iOS,
// flat-namespace lookup fails and dyld patches the GOT entry to 0, which
// causes a crash at address 0x0 (KERN_PROTECTION_FAILURE / CODESIGNING).
//
// This file provides the missing implementation so the symbol is satisfied
// within our own dylib at link time.

#import <Foundation/Foundation.h>
#include <stdint.h>

// The C-level name is __isOSVersionAtLeast (2 underscores).
// After the Mach-O ABI adds its leading underscore, the exported
// symbol becomes ___isOSVersionAtLeast (3 underscores) — exactly what
// Clang's @available() check calls.
__attribute__((visibility("default")))
int32_t __isOSVersionAtLeast(int32_t major, int32_t minor, int32_t subminor) {
    NSOperatingSystemVersion v = [NSProcessInfo processInfo].operatingSystemVersion;
    if ((int32_t)v.majorVersion != major)
        return (int32_t)v.majorVersion > major ? 1 : 0;
    if ((int32_t)v.minorVersion != minor)
        return (int32_t)v.minorVersion > minor ? 1 : 0;
    return (int32_t)v.patchVersion >= subminor ? 1 : 0;
}
