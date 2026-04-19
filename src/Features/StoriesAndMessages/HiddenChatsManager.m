#import "HiddenChatsManager.h"

@implementation HiddenChatsManager {
    NSMutableSet<NSString *> *_hiddenThreadIDs;
    NSMutableDictionary<NSString *, NSString *> *_threadNames;
    // threadID → array of participant usernames (for search-by-username)
    NSMutableDictionary<NSString *, NSArray<NSString *> *> *_threadUsernames;
}

+ (instancetype)shared {
    static HiddenChatsManager *instance;
    static dispatch_once_t onceToken;
    dispatch_once(&onceToken, ^{
        instance = [[HiddenChatsManager alloc] init];
    });
    return instance;
}

- (instancetype)init {
    self = [super init];
    if (self) {
        NSArray *saved = [[NSUserDefaults standardUserDefaults] arrayForKey:SCI_HIDDEN_THREADS_KEY];
        _hiddenThreadIDs = saved ? [NSMutableSet setWithArray:saved] : [NSMutableSet set];
        NSDictionary *savedNames = [[NSUserDefaults standardUserDefaults] dictionaryForKey:@"sci_known_thread_names"];
        _threadNames = savedNames ? [savedNames mutableCopy] : [NSMutableDictionary dictionary];
        _threadUsernames = [NSMutableDictionary dictionary];
        _vaultUnlocked = NO;

        // Lock vault whenever the app goes to background
        [[NSNotificationCenter defaultCenter]
            addObserver:self
               selector:@selector(lockVault)
                   name:UIApplicationDidEnterBackgroundNotification
                 object:nil];
    }
    return self;
}

- (void)dealloc {
    [[NSNotificationCenter defaultCenter] removeObserver:self];
}

- (void)_persist {
    [[NSUserDefaults standardUserDefaults] setObject:[_hiddenThreadIDs allObjects] forKey:SCI_HIDDEN_THREADS_KEY];
}

- (void)hideThreadID:(NSString *)threadID {
    if (!threadID.length) return;
    [_hiddenThreadIDs addObject:threadID];
    [self _persist];
}

- (void)unhideThreadID:(NSString *)threadID {
    if (!threadID.length) return;
    [_hiddenThreadIDs removeObject:threadID];
    [self _persist];
}

- (BOOL)isThreadHidden:(NSString *)threadID {
    if (!threadID.length) return NO;
    return [_hiddenThreadIDs containsObject:threadID];
}

- (void)authenticateAndUnlockWithCompletion:(void(^)(BOOL success))completion {
    LAContext *ctx = [[LAContext alloc] init];
    NSError *error = nil;

    // Check what's available: Face ID, Touch ID, or passcode
    LAPolicy policy = LAPolicyDeviceOwnerAuthentication; // falls back to passcode automatically
    if (![ctx canEvaluatePolicy:policy error:&error]) {
        // No authentication available — unlock directly
        self.vaultUnlocked = YES;
        if (completion) dispatch_async(dispatch_get_main_queue(), ^{ completion(YES); });
        return;
    }

    [ctx evaluatePolicy:policy
        localizedReason:@"Unlock hidden chats"
                  reply:^(BOOL success, NSError *authError) {
                      dispatch_async(dispatch_get_main_queue(), ^{
                          if (success) self.vaultUnlocked = YES;
                          if (completion) completion(success);
                      });
                  }];
}

- (void)lockVault {
    _vaultUnlocked = NO;
}

- (void)registerThreadID:(NSString *)tid name:(NSString *)name {
    if (!tid.length || !name.length) return;
    if ([_threadNames[tid] isEqualToString:name]) return;
    _threadNames[tid] = name;
    [[NSUserDefaults standardUserDefaults] setObject:[_threadNames copy] forKey:@"sci_known_thread_names"];
}

- (void)registerUsernames:(NSArray<NSString *> *)usernames forThreadID:(NSString *)tid {
    if (!tid.length || !usernames.count) return;
    _threadUsernames[tid] = usernames;
}

- (BOOL)thread:(NSString *)tid matchesSearchInput:(NSString *)input {
    if (!tid.length || !input.length) return NO;
    NSString *lower = input.lowercaseString;
    // 1. Check display name
    if ([_threadNames[tid].lowercaseString containsString:lower]) return YES;
    // 2. Check participant usernames
    for (NSString *uname in _threadUsernames[tid]) {
        if ([uname.lowercaseString containsString:lower]) return YES;
    }
    return NO;
}

- (NSDictionary<NSString *, NSString *> *)allKnownThreads {
    return [_threadNames copy];
}

- (NSString *)nameForThreadID:(NSString *)tid {
    if (!tid.length) return nil;
    NSString *name = _threadNames[tid];
    if (name.length) return name;
    // Show truncated thread ID if name not yet learned
    NSUInteger start = tid.length > 8 ? tid.length - 8 : 0;
    return [NSString stringWithFormat:@"Thread …%@", [tid substringFromIndex:start]];
}

@end

