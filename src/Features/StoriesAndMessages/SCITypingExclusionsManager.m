#import "SCITypingExclusionsManager.h"

@implementation SCITypingExclusionsManager {
    NSMutableSet<NSString *> *_excluded;
}

+ (instancetype)shared {
    static SCITypingExclusionsManager *inst;
    static dispatch_once_t once;
    dispatch_once(&once, ^{ inst = [[SCITypingExclusionsManager alloc] init]; });
    return inst;
}

- (instancetype)init {
    self = [super init];
    if (self) {
        NSArray *saved = [[NSUserDefaults standardUserDefaults]
            arrayForKey:SCI_TYPING_EXCLUDED_THREADS_KEY];
        _excluded = saved ? [NSMutableSet setWithArray:saved] : [NSMutableSet set];
    }
    return self;
}

- (void)_persist {
    [[NSUserDefaults standardUserDefaults]
        setObject:[_excluded allObjects]
           forKey:SCI_TYPING_EXCLUDED_THREADS_KEY];
}

- (BOOL)isThreadExcluded:(NSString *)threadID {
    return threadID.length && [_excluded containsObject:threadID];
}

- (void)excludeThreadID:(NSString *)threadID {
    if (!threadID.length) return;
    [_excluded addObject:threadID];
    [self _persist];
}

- (void)removeThreadID:(NSString *)threadID {
    if (!threadID.length) return;
    [_excluded removeObject:threadID];
    [self _persist];
}

- (NSSet<NSString *> *)excludedThreadIDs {
    return [_excluded copy];
}

@end
