@interface MSACWrapperException : NSObject <MSACSerializableObject, NSSecureCoding>

@property (strong, nonatomic) MSACExceptionModel * modelException;
@property (strong, nonatomic) NSData * exceptionData;
@property (copy, nonatomic) NSNumber * processId;

{
    MSACExceptionModel * _modelException;
    NSData * _exceptionData;
    NSNumber * _processId;
}

+ (BOOL)supportsSecureCoding;
- (id)serializeToDictionary;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)modelException;
- (void)setModelException:(id)arg1;
- (id)exceptionData;
- (void)setExceptionData:(id)arg1;
- (id)processId;
- (void)setProcessId:(id)arg1;
- (void).cxx_destruct;

@end
