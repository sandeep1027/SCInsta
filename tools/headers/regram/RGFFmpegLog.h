@interface RGFFmpegLog : NSObject <NSSecureCoding>

@property (strong, nonatomic) NSString * identifier;
@property (strong, nonatomic) NSDate * date;
@property (strong, nonatomic) NSString * command;
@property (nonatomic) long long errorCode;
@property (strong, nonatomic) NSString * errorOutput;

{
    NSString * _identifier;
    NSDate * _date;
    NSString * _command;
    long long _errorCode;
    NSString * _errorOutput;
}

+ (BOOL)supportsSecureCoding;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)formattedLogString;
- (id)identifier;
- (void)setIdentifier:(id)arg1;
- (id)date;
- (void)setDate:(id)arg1;
- (id)command;
- (void)setCommand:(id)arg1;
- (long long)errorCode;
- (void)setErrorCode:(long long)arg1;
- (id)errorOutput;
- (void)setErrorOutput:(id)arg1;
- (void).cxx_destruct;

@end
