@interface MSACHistoryInfo : NSObject <NSSecureCoding>

@property (strong, nonatomic) NSDate * timestamp;

{
    NSDate * _timestamp;
}

+ (BOOL)supportsSecureCoding;
- (id)initWithTimestamp:(id)arg1;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)timestamp;
- (void)setTimestamp:(id)arg1;
- (void).cxx_destruct;

@end
