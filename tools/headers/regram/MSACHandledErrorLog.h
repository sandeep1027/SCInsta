@interface MSACHandledErrorLog : MSACLogWithProperties <NSSecureCoding>

@property (copy, nonatomic) NSString * errorId;
@property (strong, nonatomic) MSACExceptionModel * exception;

{
    NSString * _errorId;
    MSACExceptionModel * _exception;
}

+ (BOOL)supportsSecureCoding;
- (id)init;
- (id)serializeToDictionary;
- (BOOL)isValid;
- (BOOL)isEqual:(id)arg1;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)errorId;
- (void)setErrorId:(id)arg1;
- (id)exception;
- (void)setException:(id)arg1;
- (void).cxx_destruct;

@end
