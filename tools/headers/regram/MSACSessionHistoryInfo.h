@interface MSACSessionHistoryInfo : MSACHistoryInfo <NSSecureCoding>

@property (copy, nonatomic) NSString * sessionId;

{
    NSString * _sessionId;
}

+ (BOOL)supportsSecureCoding;
- (id)initWithTimestamp:(id)arg1 andSessionId:(id)arg2;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)sessionId;
- (void)setSessionId:(id)arg1;
- (void).cxx_destruct;

@end
