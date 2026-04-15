@interface MSACThread : NSObject <MSACSerializableObject, NSSecureCoding>

@property (strong, nonatomic) NSNumber * threadId;
@property (copy, nonatomic) NSString * name;
@property (strong, nonatomic) NSMutableArray * frames;
@property (strong, nonatomic) MSACExceptionModel * exception;

{
    NSNumber * _threadId;
    NSString * _name;
    NSMutableArray * _frames;
    MSACExceptionModel * _exception;
}

+ (BOOL)supportsSecureCoding;
- (id)init;
- (id)serializeToDictionary;
- (BOOL)isValid;
- (BOOL)isEqual:(id)arg1;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)description;
- (id)threadId;
- (void)setThreadId:(id)arg1;
- (id)name;
- (void)setName:(id)arg1;
- (id)frames;
- (void)setFrames:(id)arg1;
- (id)exception;
- (void)setException:(id)arg1;
- (void).cxx_destruct;

@end
