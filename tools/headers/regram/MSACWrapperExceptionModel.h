@interface MSACWrapperExceptionModel : MSACExceptionModel <NSSecureCoding>

@property (strong, nonatomic) NSArray * innerExceptions;
@property (copy, nonatomic) NSString * wrapperSdkName;

{
    NSArray * _innerExceptions;
    NSString * _wrapperSdkName;
}

+ (BOOL)supportsSecureCoding;
- (id)serializeToDictionary;
- (BOOL)isValid;
- (BOOL)isEqual:(id)arg1;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)innerExceptions;
- (void)setInnerExceptions:(id)arg1;
- (id)wrapperSdkName;
- (void)setWrapperSdkName:(id)arg1;
- (void).cxx_destruct;

@end
