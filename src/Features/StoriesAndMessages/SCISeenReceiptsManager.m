#import "SCISeenReceiptsManager.h"

@implementation SCISeenReceiptsManager {
    NSMutableSet<NSString *> *_selected;
    NSMutableSet<NSString *> *_excluded;
}

+ (instancetype)shared {
    static SCISeenReceiptsManager *inst;
    static dispatch_once_t once;
    dispatch_once(&once, ^{ inst = [[SCISeenReceiptsManager alloc] init]; });
    return inst;
}

- (instancetype)init {
    self = [super init];
    if (self) {
        NSUserDefaults *ud = [NSUserDefaults standardUserDefaults];
        _selected = [[NSMutableSet alloc] initWithArray:
            [ud arrayForKey:SCI_SEEN_SELECTED_KEY] ?: @[]];
        _excluded = [[NSMutableSet alloc] initWithArray:
            [ud arrayForKey:SCI_SEEN_EXCLUDED_KEY] ?: @[]];
    }
    return self;
}

- (SCISeenReceiptsMode)mode {
    return (SCISeenReceiptsMode)[[NSUserDefaults standardUserDefaults]
        integerForKey:SCI_SEEN_MODE_KEY];
}

- (void)setMode:(SCISeenReceiptsMode)mode {
    [[NSUserDefaults standardUserDefaults] setInteger:mode forKey:SCI_SEEN_MODE_KEY];
}

- (BOOL)shouldSendSeenForThreadID:(NSString *)threadID {
    SCISeenReceiptsMode m = self.mode;
    if (m == SCISeenReceiptsModeSelected) return [_selected containsObject:threadID];
    if (m == SCISeenReceiptsModeExcluded) return ![_excluded containsObject:threadID];
    return YES; // SCISeenReceiptsModeAll → defer to global pref
}

- (void)_persistSelected {
    [[NSUserDefaults standardUserDefaults] setObject:[_selected allObjects]
                                              forKey:SCI_SEEN_SELECTED_KEY];
}
- (void)_persistExcluded {
    [[NSUserDefaults standardUserDefaults] setObject:[_excluded allObjects]
                                              forKey:SCI_SEEN_EXCLUDED_KEY];
}

- (void)selectThreadID:(NSString *)threadID   { if (threadID.length) { [_selected addObject:threadID];    [self _persistSelected]; } }
- (void)deselectThreadID:(NSString *)threadID  { if (threadID.length) { [_selected removeObject:threadID]; [self _persistSelected]; } }
- (BOOL)isThreadSelected:(NSString *)threadID  { return [_selected containsObject:threadID]; }

- (void)excludeThreadID:(NSString *)threadID   { if (threadID.length) { [_excluded addObject:threadID];    [self _persistExcluded]; } }
- (void)unexcludeThreadID:(NSString *)threadID { if (threadID.length) { [_excluded removeObject:threadID]; [self _persistExcluded]; } }
- (BOOL)isThreadExcluded:(NSString *)threadID  { return [_excluded containsObject:threadID]; }

- (NSSet<NSString *> *)selectedThreadIDs { return [_selected copy]; }
- (NSSet<NSString *> *)excludedThreadIDs { return [_excluded copy]; }

@end
