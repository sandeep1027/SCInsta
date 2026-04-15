#import "SCIMarkSeenUsersManager.h"
#import "../../Utils.h"

@implementation SCIMarkSeenUsersManager {
    NSMutableSet<NSString *> *_included;
    NSMutableSet<NSString *> *_excluded;
}

+ (instancetype)shared {
    static SCIMarkSeenUsersManager *inst;
    static dispatch_once_t once;
    dispatch_once(&once, ^{ inst = [[SCIMarkSeenUsersManager alloc] init]; });
    return inst;
}

- (instancetype)init {
    self = [super init];
    if (self) {
        NSUserDefaults *ud = [NSUserDefaults standardUserDefaults];
        _included = [[NSMutableSet alloc] initWithArray:[ud arrayForKey:SCI_STORY_SEEN_INCLUDED_KEY] ?: @[]];
        _excluded = [[NSMutableSet alloc] initWithArray:[ud arrayForKey:SCI_STORY_SEEN_EXCLUDED_KEY] ?: @[]];
    }
    return self;
}

- (BOOL)shouldSendSeenForUsername:(NSString *)username {
    if (!username.length) return YES; // unknown user → defer to global pref
    // Included list always wins (sends seen regardless of global disable)
    if ([_included containsObject:username]) return YES;
    // Excluded list suppresses seen regardless of global enable
    if ([_excluded containsObject:username]) return NO;
    return YES; // not in either list → follow global preference
}

- (void)_persistIncluded {
    [[NSUserDefaults standardUserDefaults] setObject:[_included allObjects]
                                              forKey:SCI_STORY_SEEN_INCLUDED_KEY];
}
- (void)_persistExcluded {
    [[NSUserDefaults standardUserDefaults] setObject:[_excluded allObjects]
                                              forKey:SCI_STORY_SEEN_EXCLUDED_KEY];
}

- (void)includeUsername:(NSString *)u    { if (u.length) { [_included addObject:u];    [self _persistIncluded]; } }
- (void)removeFromIncluded:(NSString *)u { if (u.length) { [_included removeObject:u]; [self _persistIncluded]; } }
- (BOOL)isUsernameIncluded:(NSString *)u { return [_included containsObject:u]; }
- (NSArray<NSString *> *)includedUsernames { return [[_included allObjects] sortedArrayUsingSelector:@selector(localizedCaseInsensitiveCompare:)]; }

- (void)excludeUsername:(NSString *)u    { if (u.length) { [_excluded addObject:u];    [self _persistExcluded]; } }
- (void)removeFromExcluded:(NSString *)u { if (u.length) { [_excluded removeObject:u]; [self _persistExcluded]; } }
- (BOOL)isUsernameExcluded:(NSString *)u { return [_excluded containsObject:u]; }
- (NSArray<NSString *> *)excludedUsernames { return [[_excluded allObjects] sortedArrayUsingSelector:@selector(localizedCaseInsensitiveCompare:)]; }

@end
