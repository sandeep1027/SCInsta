@interface MSACExceptionModel : NSObject <MSACSerializableObject, NSSecureCoding>

@property (copy, nonatomic) NSString * type;
@property (copy, nonatomic) NSString * message;
@property (copy, nonatomic) NSString * stackTrace;
@property (strong, nonatomic) NSArray * frames;

{
    NSString * _type;
    NSString * _message;
    NSString * _stackTrace;
    NSArray * _frames;
}

+ (id)loadStackTrace:(id)arg1;
+ (BOOL)supportsSecureCoding;
- (id)initWithError:(id)arg1;
- (id)initWithException:(id)arg1;
- (id)initWithType:(id)arg1 exceptionMessage:(id)arg2 stackTrace:(id)arg3;
- (BOOL)isValid;
- (id)serializeToDictionary;
- (BOOL)isEqual:(id)arg1;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)type;
- (void)setType:(id)arg1;
- (id)message;
- (void)setMessage:(id)arg1;
- (id)stackTrace;
- (void)setStackTrace:(id)arg1;
- (id)frames;
- (void)setFrames:(id)arg1;
- (void).cxx_destruct;

@end
