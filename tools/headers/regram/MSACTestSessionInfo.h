@interface MSACTestSessionInfo : MSACHistoryInfo

@property (copy, nonatomic) NSString * sessionId;

{
    NSString * _sessionId;
}

- (id)initWithTimestamp:(id)arg1 andSessionId:(id)arg2;
- (id)sessionId;
- (void)setSessionId:(id)arg1;
- (void).cxx_destruct;

@end
