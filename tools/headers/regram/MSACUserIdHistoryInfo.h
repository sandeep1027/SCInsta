@interface MSACUserIdHistoryInfo : MSACHistoryInfo <NSSecureCoding>

@property (copy, nonatomic) NSString * userId;

{
    NSString * _userId;
}

+ (BOOL)supportsSecureCoding;
- (id)initWithTimestamp:(id)arg1 andUserId:(id)arg2;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)userId;
- (void)setUserId:(id)arg1;
- (void).cxx_destruct;

@end
