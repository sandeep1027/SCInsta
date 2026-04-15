@interface MSACUserIdContext : NSObject

@property (strong, nonatomic) MSACUserIdHistoryInfo * currentUserIdInfo;
@property (strong, nonatomic) NSMutableArray * userIdHistory;
@property (strong, nonatomic) NSHashTable * delegates;

{
    MSACUserIdHistoryInfo * _currentUserIdInfo;
    NSMutableArray * _userIdHistory;
    NSHashTable * _delegates;
}

+ (id)sharedInstance;
+ (void)resetSharedInstance;
+ (BOOL)isUserIdValidForAppCenter:(id)arg1;
+ (BOOL)isUserIdValidForOneCollector:(id)arg1;
+ (id)prefixedUserIdFromUserId:(id)arg1;
- (id)init;
- (id)userId;
- (void)setUserId:(id)arg1;
- (id)userIdAt:(id)arg1;
- (void)clearUserIdHistory;
- (void)addDelegate:(id)arg1;
- (void)removeDelegate:(id)arg1;
- (id)currentUserIdInfo;
- (void)setCurrentUserIdInfo:(id)arg1;
- (id)userIdHistory;
- (void)setUserIdHistory:(id)arg1;
- (id)delegates;
- (void)setDelegates:(id)arg1;
- (void).cxx_destruct;

@end
