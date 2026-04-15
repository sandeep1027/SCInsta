#import "SCIShareBlocklistManager.h"

static NSString * const SCI_SHARE_BLOCKLIST_KEY = @"sci_share_recipient_blocklist";

@implementation SCIShareBlocklistManager {
    NSMutableSet<NSString *> *_blocked;
}

+ (instancetype)shared {
    static SCIShareBlocklistManager *inst;
    static dispatch_once_t once;
    dispatch_once(&once, ^{ inst = [SCIShareBlocklistManager new]; });
    return inst;
}

- (instancetype)init {
    self = [super init];
    NSArray *saved = [[NSUserDefaults standardUserDefaults] arrayForKey:SCI_SHARE_BLOCKLIST_KEY];
    _blocked = saved ? [NSMutableSet setWithArray:saved] : [NSMutableSet new];
    return self;
}

- (void)_persist {
    [[NSUserDefaults standardUserDefaults] setObject:_blocked.allObjects forKey:SCI_SHARE_BLOCKLIST_KEY];
}

- (NSString *)_normalize:(NSString *)username {
    NSString *s = [username lowercaseString];
    if ([s hasPrefix:@"@"]) s = [s substringFromIndex:1];
    return [s stringByTrimmingCharactersInSet:[NSCharacterSet whitespaceCharacterSet]];
}

- (BOOL)isUsernameBlocked:(NSString *)username {
    if (!username.length) return NO;
    return [_blocked containsObject:[self _normalize:username]];
}

- (void)blockUsername:(NSString *)username {
    NSString *n = [self _normalize:username];
    if (!n.length) return;
    [_blocked addObject:n];
    [self _persist];
}

- (void)unblockUsername:(NSString *)username {
    [_blocked removeObject:[self _normalize:username]];
    [self _persist];
}

- (NSArray<NSString *> *)blockedUsernames {
    return [_blocked.allObjects sortedArrayUsingSelector:@selector(localizedCaseInsensitiveCompare:)];
}

@end
