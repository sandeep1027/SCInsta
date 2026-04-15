@interface MSACSessionContext : NSObject

@property (strong, nonatomic) MSACSessionHistoryInfo * currentSessionInfo;
@property (strong, nonatomic) NSMutableArray * sessionHistory;

{
    MSACSessionHistoryInfo * _currentSessionInfo;
    NSMutableArray * _sessionHistory;
}

+ (id)sharedInstance;
+ (void)resetSharedInstance;
- (id)init;
- (id)sessionId;
- (void)setSessionId:(id)arg1;
- (id)sessionIdAt:(id)arg1;
- (void)clearSessionHistoryAndKeepCurrentSession:(BOOL)arg1;
- (id)currentSessionInfo;
- (void)setCurrentSessionInfo:(id)arg1;
- (id)sessionHistory;
- (void)setSessionHistory:(id)arg1;
- (void).cxx_destruct;

@end
