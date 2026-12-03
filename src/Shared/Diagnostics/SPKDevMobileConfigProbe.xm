#if SPK_DEV
// Dev-only MobileConfig probe. Records every boolean or integer read of the
// watched parameters with the value Instagram got and the code that asked, and
// answers chosen parameters with an override instead. Driven from the dev screen
// tour ("mc", "mcset <hex id> <value|clear>") and from Settings > Tools > Hook
// Bisect > MobileConfig Probe; overrides apply from the next launch, since most
// gates are read once.
//
// Three things decide whether a read is recorded:
//   - its group is one of the adaptive layout universes (foldables, regular
//     width), which are always watched;
//   - Capture All Reads is on, which watches every parameter until it is turned
//     off, so a screen can be opened and everything it asks for listed;
//   - the parameter has an override.
//
// The report maps each parameter back to its config number and index through the
// table Instagram ships, which is the pair Sparkle's own gates are named by, and
// names the image and offset of the code that read it, so a gate can be matched to
// the method that consults it.

#import <Foundation/Foundation.h>
#import <dlfcn.h>
#import <mach-o/dyld.h>
#import <mach-o/getsect.h>
#import <objc/runtime.h>
#import <substrate.h>

#import "../../Utils.h"
#import "SPKDevMobileConfigProbe.h"
#include "../../../modules/SPKSideloadFix/fishhook/fishhook.h"

static NSString *const kSPKDevMCOverridesKey = @"dev_mc_overrides";
static NSString *const kSPKDevMCCaptureKey = @"dev_mc_capture_all";

#define SPK_DEV_MC_MAX_OVERRIDES 64

static NSMutableDictionary<NSString *, NSMutableDictionary *> *sSPKDevMCReads;
static NSDictionary<NSString *, NSNumber *> *sSPKDevMCOverrides;
static NSLock *sSPKDevMCLock;
static volatile BOOL sSPKDevMCCaptureAll;
// The overridden parameters as masked values, so the hot path compares integers
// instead of building a key for every read Instagram makes.
static unsigned long long sSPKDevMCOverrideMasks[SPK_DEV_MC_MAX_OVERRIDES];
static size_t sSPKDevMCOverrideMaskCount;

static const unsigned long long kSPKDevMCMask = 0xFFFFFFFFFFFFULL;

// (0x80 | type) << 48 | group << 32 | index << 16 | slot, type 1...4.
static BOOL SPKDevMCLooksLikeParam(unsigned long long value) {
    unsigned long long top = value >> 48;
    return top >= 0x81 && top <= 0x84 && ((value >> 32) & 0xFFFF) != 0;
}

static BOOL SPKDevMCHasOverride(unsigned long long param) {
    unsigned long long masked = param & kSPKDevMCMask;
    for (size_t i = 0; i < sSPKDevMCOverrideMaskCount; i++) {
        if (sSPKDevMCOverrideMasks[i] == masked)
            return YES;
    }
    return NO;
}

static BOOL SPKDevMCWatched(unsigned long long param) {
    if (sSPKDevMCCaptureAll)
        return YES;
    uint16_t group = (uint16_t)(param >> 32);
    if (group == 0x0C55 || group == 0x0CFE)
        return YES;
    return SPKDevMCHasOverride(param);
}

// The type byte and flags differ between read sites for the same parameter, so
// a parameter is keyed by group, index and slot only.
static NSString *SPKDevMCKey(unsigned long long param) {
    return [NSString stringWithFormat:@"%012llx", param & kSPKDevMCMask];
}

static NSString *SPKDevMCDescribeCaller(void *address) {
    Dl_info info;
    if (!address || !dladdr(address, &info) || !info.dli_fname)
        return @"?";
    const char *image = strrchr(info.dli_fname, '/');
    image = image ? image + 1 : info.dli_fname;
    return [NSString stringWithFormat:@"%s+0x%llx", image, (unsigned long long)((uintptr_t)address - (uintptr_t)info.dli_fbase)];
}

// Sparkle's own hooks sit between Instagram and this probe, so the direct return
// address only names Sparkle. Walk the frame chain and keep the first frames that
// belong to other images.
static NSString *SPKDevMCExternalCallers(void) {
    Dl_info self_info;
    void *selfBase = dladdr((void *)&SPKDevMCExternalCallers, &self_info) ? self_info.dli_fbase : NULL;
    NSMutableArray<NSString *> *names = [NSMutableArray array];
    void **frame = (void **)__builtin_frame_address(0);
    for (int depth = 0; depth < 24 && frame && names.count < 3; depth++) {
        void **next = (void **)frame[0];
        void *address = (void *)((uintptr_t)frame[1] & 0x0000007FFFFFFFFFULL);
        Dl_info info;
        if (address && dladdr(address, &info) && info.dli_fbase != selfBase)
            [names addObject:SPKDevMCDescribeCaller(address)];
        if (!next || next <= frame || (uintptr_t)next - (uintptr_t)frame > 0x100000)
            break;
        frame = next;
    }
    return names.count ? [names componentsJoinedByString:@" < "] : @"?";
}

static void SPKDevMCRecord(unsigned long long param, long long value, BOOL overridden, void *caller) {
    NSString *key = SPKDevMCKey(param);
    [sSPKDevMCLock lock];
    NSMutableDictionary *entry = sSPKDevMCReads[key];
    if (!entry) {
        entry = [NSMutableDictionary dictionary];
        entry[@"param"] = @(param);
        // The first reader is the one worth naming; later reads repeat it.
        entry[@"caller"] = SPKDevMCExternalCallers();
        entry[@"count"] = @0;
        sSPKDevMCReads[key] = entry;
    }
    entry[@"value"] = @(value);
    entry[@"override"] = @(overridden);
    entry[@"count"] = @([entry[@"count"] unsignedIntegerValue] + 1);
    [sSPKDevMCLock unlock];
}

static NSNumber *SPKDevMCOverride(unsigned long long param) {
    return sSPKDevMCOverrides[SPKDevMCKey(param)];
}

static BOOL SPKDevMCClassOwnsMethod(Class cls, SEL selector) {
    BOOL owns = NO;
    unsigned int count = 0;
    Method *methods = class_copyMethodList(cls, &count);
    for (unsigned int i = 0; i < count; i++) {
        if (method_getName(methods[i]) == selector) {
            owns = YES;
            break;
        }
    }
    free(methods);
    return owns;
}

typedef NS_ENUM(NSInteger, SPKDevMCShape) {
    SPKDevMCShapePlain,
    SPKDevMCShapeDefault,
    SPKDevMCShapeOptions,
    SPKDevMCShapeOptionsAndDefault,
};

#define SPK_DEV_MC_FILTER(TYPE, CALL)                                                        \
    if (!SPKDevMCWatched(param))                                                             \
        return CALL;                                                                         \
    NSNumber *forced = SPKDevMCOverride(param);                                              \
    TYPE value = forced ? (TYPE)forced.longLongValue : CALL;                                 \
    SPKDevMCRecord(param, (long long)value, forced != nil, __builtin_return_address(0));     \
    return value;

static id SPKDevMCBoolBlock(SPKDevMCShape shape, SEL sel, IMP *orig) {
    switch (shape) {
    case SPKDevMCShapePlain:
        return ^BOOL(id self, unsigned long long param) {
            SPK_DEV_MC_FILTER(BOOL, ((BOOL (*)(id, SEL, unsigned long long))*orig)(self, sel, param))
        };
    case SPKDevMCShapeDefault:
        return ^BOOL(id self, unsigned long long param, BOOL fallback) {
            SPK_DEV_MC_FILTER(BOOL, ((BOOL (*)(id, SEL, unsigned long long, BOOL))*orig)(self, sel, param, fallback))
        };
    case SPKDevMCShapeOptions:
        return ^BOOL(id self, unsigned long long param, id options) {
            SPK_DEV_MC_FILTER(BOOL, ((BOOL (*)(id, SEL, unsigned long long, id))*orig)(self, sel, param, options))
        };
    case SPKDevMCShapeOptionsAndDefault:
        return ^BOOL(id self, unsigned long long param, id options, BOOL fallback) {
            SPK_DEV_MC_FILTER(BOOL, ((BOOL (*)(id, SEL, unsigned long long, id, BOOL))*orig)(self, sel, param, options, fallback))
        };
    }
    return nil;
}

static id SPKDevMCIntBlock(SPKDevMCShape shape, SEL sel, IMP *orig) {
    switch (shape) {
    case SPKDevMCShapePlain:
        return ^long long(id self, unsigned long long param) {
            SPK_DEV_MC_FILTER(long long, ((long long (*)(id, SEL, unsigned long long))*orig)(self, sel, param))
        };
    case SPKDevMCShapeDefault:
        return ^long long(id self, unsigned long long param, long long fallback) {
            SPK_DEV_MC_FILTER(long long, ((long long (*)(id, SEL, unsigned long long, long long))*orig)(self, sel, param, fallback))
        };
    case SPKDevMCShapeOptions:
        return ^long long(id self, unsigned long long param, id options) {
            SPK_DEV_MC_FILTER(long long, ((long long (*)(id, SEL, unsigned long long, id))*orig)(self, sel, param, options))
        };
    case SPKDevMCShapeOptionsAndDefault:
        return ^long long(id self, unsigned long long param, id options, long long fallback) {
            SPK_DEV_MC_FILTER(long long, ((long long (*)(id, SEL, unsigned long long, id, long long))*orig)(self, sel, param, options, fallback))
        };
    }
    return nil;
}

#pragma mark - Report

// Config numbers for the recorded parameters, read back from the table Instagram
// ships: one 40-byte row per parameter, the config number last (see
// SPKMobileConfigOverrides.m). A parameter that matches rows of several configs
// lists them all.
static NSDictionary<NSNumber *, NSMutableOrderedSet<NSNumber *> *> *SPKDevMCConfigNumbers(NSSet<NSNumber *> *masks) {
    NSMutableDictionary<NSNumber *, NSMutableOrderedSet<NSNumber *> *> *found = [NSMutableDictionary dictionary];
    if (masks.count == 0)
        return found;

    void (^scan)(const uint8_t *, size_t) = ^(const uint8_t *data, size_t size) {
        if (!data || size < 40)
            return;
        const uint32_t *words = (const uint32_t *)data;
        size_t wordCount = size / sizeof(uint32_t);
        for (size_t k = 9; k < wordCount; k++) {
            const uint32_t *row = words + k - 9;
            if (row[0] != row[2])
                continue;
            const uint16_t *specifier = (const uint16_t *)(row + 5);
            uint16_t group = specifier[0], rowIndex = specifier[1], slot = specifier[2], type = specifier[3];
            if (row[4] != rowIndex || type < 1 || type > 4 || group == 0)
                continue;
            unsigned long long masked = ((unsigned long long)group << 32) | ((unsigned long long)rowIndex << 16) | slot;
            NSNumber *maskKey = @(masked);
            if (![masks containsObject:maskKey])
                continue;
            NSMutableOrderedSet *configs = found[maskKey];
            if (!configs) {
                configs = [NSMutableOrderedSet orderedSet];
                found[maskKey] = configs;
            }
            [configs addObject:@(words[k])];
        }
    };

    uint32_t imageCount = _dyld_image_count();
    for (uint32_t i = 0; i < imageCount; i++) {
        const char *name = _dyld_get_image_name(i);
        if (!name)
            continue;
        BOOL isShared = strstr(name, "/FBSharedFramework.framework/FBSharedFramework") != NULL;
        BOOL isMain = i == 0 && strstr(name, ".app/") != NULL;
        if (!isShared && !isMain)
            continue;
        const struct mach_header_64 *header = (const struct mach_header_64 *)_dyld_get_image_header(i);
        unsigned long size = 0;
        const uint8_t *data = getsectiondata(header, "__DATA_CONST", "__const", &size);
        scan(data, size);
        data = getsectiondata(header, "__TEXT", "__const", &size);
        scan(data, size);
    }
    return found;
}

extern "C" NSString *SPKDevMobileConfigProbeReport(void) {
    [sSPKDevMCLock lock];
    NSMutableArray<NSDictionary *> *entries = [NSMutableArray arrayWithCapacity:sSPKDevMCReads.count];
    for (NSDictionary *entry in sSPKDevMCReads.allValues)
        [entries addObject:[entry copy]];
    [sSPKDevMCLock unlock];
    if (entries.count == 0)
        return @"no reads recorded";

    NSMutableSet<NSNumber *> *masks = [NSMutableSet set];
    for (NSDictionary *entry in entries)
        [masks addObject:@([entry[@"param"] unsignedLongLongValue] & kSPKDevMCMask)];
    NSDictionary<NSNumber *, NSMutableOrderedSet<NSNumber *> *> *configs = SPKDevMCConfigNumbers(masks);

    NSMutableArray<NSDictionary *> *rows = [NSMutableArray array];
    for (NSDictionary *entry in entries) {
        unsigned long long param = [entry[@"param"] unsignedLongLongValue];
        NSOrderedSet *numbers = configs[@(param & kSPKDevMCMask)];
        NSString *config = numbers.count ? [[numbers.array valueForKey:@"stringValue"] componentsJoinedByString:@"|"] : @"?";
        [rows addObject:@{
            @"sort" : numbers.count ? numbers.firstObject : @(UINT32_MAX),
            @"index" : @((param >> 16) & 0xFFFF),
            @"line" : [NSString stringWithFormat:@"cfg=%@ idx=%llu slot=%llu type=%llu value=%lld reads=%@ id=0x%016llx%@ caller=%@",
                                                 config,
                                                 (param >> 16) & 0xFFFF,
                                                 param & 0xFFFF,
                                                 (param >> 48) & 0x7F,
                                                 [entry[@"value"] longLongValue],
                                                 entry[@"count"],
                                                 param,
                                                 [entry[@"override"] boolValue] ? @" (override)" : @"",
                                                 entry[@"caller"]],
        }];
    }
    [rows sortUsingComparator:^NSComparisonResult(NSDictionary *a, NSDictionary *b) {
        NSComparisonResult order = [a[@"sort"] compare:b[@"sort"]];
        return order != NSOrderedSame ? order : [a[@"index"] compare:b[@"index"]];
    }];
    NSMutableArray<NSString *> *lines = [NSMutableArray arrayWithObject:[NSString stringWithFormat:@"MobileConfig probe: %lu parameters, capture %@",
                                                                                                    (unsigned long)rows.count,
                                                                                                    sSPKDevMCCaptureAll ? @"on" : @"off"]];
    for (NSDictionary *row in rows)
        [lines addObject:row[@"line"]];
    return [lines componentsJoinedByString:@"\n"];
}

extern "C" NSString *SPKDevMobileConfigProbeDump(void) {
    return SPKDevMobileConfigProbeReport();
}

extern "C" void SPKDevMobileConfigProbeSetCapture(BOOL on) {
    sSPKDevMCCaptureAll = on;
    // Kept across launches: most gates are read once while a screen is built, so a
    // capture that could only start after launch would miss them.
    [NSUserDefaults.standardUserDefaults setBool:on forKey:kSPKDevMCCaptureKey];
    SPKLog(@"DevMC", @"capture all reads %@", on ? @"on" : @"off");
}

extern "C" BOOL SPKDevMobileConfigProbeIsCapturing(void) {
    return sSPKDevMCCaptureAll;
}

extern "C" NSUInteger SPKDevMobileConfigProbeCount(void) {
    [sSPKDevMCLock lock];
    NSUInteger count = sSPKDevMCReads.count;
    [sSPKDevMCLock unlock];
    return count;
}

extern "C" void SPKDevMobileConfigProbeClear(void) {
    [sSPKDevMCLock lock];
    [sSPKDevMCReads removeAllObjects];
    [sSPKDevMCLock unlock];
}

// Stored for the next launch. value nil clears the override.
extern "C" NSString *SPKDevMobileConfigProbeSet(NSString *hexID, NSNumber *value) {
    unsigned long long param = strtoull(hexID.UTF8String, NULL, 16);
    if (!param)
        return @"error bad id";
    NSMutableDictionary *overrides = [[NSUserDefaults.standardUserDefaults dictionaryForKey:kSPKDevMCOverridesKey] mutableCopy] ?: [NSMutableDictionary dictionary];
    overrides[SPKDevMCKey(param)] = value;
    [NSUserDefaults.standardUserDefaults setObject:overrides forKey:kSPKDevMCOverridesKey];
    return [NSString stringWithFormat:@"ok %@ = %@ (next launch)", SPKDevMCKey(param), value ?: @"cleared"];
}

extern "C" NSString *SPKDevMobileConfigProbeOverridesSummary(void) {
    NSDictionary *overrides = [NSUserDefaults.standardUserDefaults dictionaryForKey:kSPKDevMCOverridesKey] ?: @{};
    if (overrides.count == 0)
        return @"none";
    NSMutableArray<NSString *> *parts = [NSMutableArray array];
    for (NSString *key in [overrides.allKeys sortedArrayUsingSelector:@selector(compare:)])
        [parts addObject:[NSString stringWithFormat:@"%@=%@", key, overrides[key]]];
    return [parts componentsJoinedByString:@"  "];
}

// Swift reads skip the Objective-C context managers and call the C cache
// getters, which the main executable imports, so they are rebound as well.
// The parameter argument position is not known for every build, so the first
// argument that looks like a parameter and is watched is taken as the parameter.
static unsigned long long SPKDevMCPickParam(unsigned long long a1, unsigned long long a2, unsigned long long a3) {
    unsigned long long candidates[3] = {a1, a2, a3};
    for (int i = 0; i < 3; i++) {
        if (SPKDevMCLooksLikeParam(candidates[i]) && SPKDevMCWatched(candidates[i]))
            return candidates[i];
    }
    return 0;
}

static BOOL (*orig_MCIGetBool)(void *, unsigned long long, unsigned long long, unsigned long long);
static BOOL hook_MCIGetBool(void *a0, unsigned long long a1, unsigned long long a2, unsigned long long a3) {
    unsigned long long param = SPKDevMCPickParam(a1, a2, a3);
    if (!param)
        return orig_MCIGetBool(a0, a1, a2, a3);
    NSNumber *forced = SPKDevMCOverride(param);
    BOOL value = forced ? forced.boolValue : orig_MCIGetBool(a0, a1, a2, a3);
    SPKDevMCRecord(param, value, forced != nil, __builtin_return_address(0));
    return value;
}

static long long (*orig_MCIGetInt64)(void *, unsigned long long, unsigned long long, unsigned long long);
static long long hook_MCIGetInt64(void *a0, unsigned long long a1, unsigned long long a2, unsigned long long a3) {
    unsigned long long param = SPKDevMCPickParam(a1, a2, a3);
    if (!param)
        return orig_MCIGetInt64(a0, a1, a2, a3);
    NSNumber *forced = SPKDevMCOverride(param);
    long long value = forced ? forced.longLongValue : orig_MCIGetInt64(a0, a1, a2, a3);
    SPKDevMCRecord(param, value, forced != nil, __builtin_return_address(0));
    return value;
}

%ctor {
    sSPKDevMCLock = [[NSLock alloc] init];
    sSPKDevMCReads = [NSMutableDictionary dictionary];
    sSPKDevMCOverrides = [[NSUserDefaults.standardUserDefaults dictionaryForKey:kSPKDevMCOverridesKey] copy] ?: @{};
    sSPKDevMCCaptureAll = [NSUserDefaults.standardUserDefaults boolForKey:kSPKDevMCCaptureKey];
    for (NSString *key in sSPKDevMCOverrides) {
        if (sSPKDevMCOverrideMaskCount >= SPK_DEV_MC_MAX_OVERRIDES)
            break;
        sSPKDevMCOverrideMasks[sSPKDevMCOverrideMaskCount++] = strtoull(key.UTF8String, NULL, 16);
    }

    NSArray<NSString *> *classNames = @[
        @"IGMobileConfigUserSessionContextManager", @"IGMobileConfigSessionlessContextManager", @"IGMobileConfigContextManager",
        @"FBMobileConfigUserSessionContextManager", @"FBMobileConfigSessionlessContextManager", @"FBMobileConfigContextManager",
        @"FBMobileConfigContextObjcImpl",
    ];
    struct {
        const char *selector;
        SPKDevMCShape shape;
        BOOL isInt;
    } const getters[] = {
        {"getBool:", SPKDevMCShapePlain, NO},
        {"getBoolWithoutLogging:", SPKDevMCShapePlain, NO},
        {"getBool:withDefault:", SPKDevMCShapeDefault, NO},
        {"getBoolWithoutLogging:withDefault:", SPKDevMCShapeDefault, NO},
        {"getBool:withOptions:", SPKDevMCShapeOptions, NO},
        {"getBool:withOptions:withDefault:", SPKDevMCShapeOptionsAndDefault, NO},
        {"getInt64:", SPKDevMCShapePlain, YES},
        {"getInt64WithoutLogging:", SPKDevMCShapePlain, YES},
        {"getInt64:withDefault:", SPKDevMCShapeDefault, YES},
        {"getInt64WithoutLogging:withDefault:", SPKDevMCShapeDefault, YES},
        {"getInt64:withOptions:", SPKDevMCShapeOptions, YES},
        {"getInt64:withOptions:withDefault:", SPKDevMCShapeOptionsAndDefault, YES},
    };
    NSUInteger hooked = 0;
    for (NSString *className in classNames) {
        Class cls = NSClassFromString(className);
        if (!cls)
            continue;
        for (size_t i = 0; i < sizeof(getters) / sizeof(getters[0]); i++) {
            SEL sel = sel_registerName(getters[i].selector);
            if (!SPKDevMCClassOwnsMethod(cls, sel))
                continue;
            IMP *orig = (IMP *)calloc(1, sizeof(IMP));
            id block = getters[i].isInt ? SPKDevMCIntBlock(getters[i].shape, sel, orig) : SPKDevMCBoolBlock(getters[i].shape, sel, orig);
            MSHookMessageEx(cls, sel, imp_implementationWithBlock(block), orig);
            hooked++;
        }
    }
    int rebound = rebind_symbols((struct rebinding[]){
                                     {"MCIExperimentCacheGetMobileConfigBoolean", (void *)hook_MCIGetBool, (void **)&orig_MCIGetBool},
                                     {"MCIExperimentCacheGetMobileConfigInt64", (void *)hook_MCIGetInt64, (void **)&orig_MCIGetInt64},
                                 },
                                 2);
    SPKLog(@"DevMC", @"C getters rebound=%d", rebound);
    SPKLog(@"DevMC", @"probe wrapped %lu getters, %lu overrides", (unsigned long)hooked, (unsigned long)sSPKDevMCOverrides.count);
}
#endif
