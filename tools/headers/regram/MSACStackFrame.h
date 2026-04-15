@interface MSACStackFrame : NSObject <MSACSerializableObject, NSSecureCoding>

@property (copy, nonatomic) NSString * address;
@property (copy, nonatomic) NSString * code;
@property (copy, nonatomic) NSString * className;
@property (copy, nonatomic) NSString * methodName;
@property (copy, nonatomic) NSNumber * lineNumber;
@property (copy, nonatomic) NSString * fileName;

{
    NSString * _address;
    NSString * _code;
    NSString * _className;
    NSString * _methodName;
    NSNumber * _lineNumber;
    NSString * _fileName;
}

+ (BOOL)supportsSecureCoding;
- (id)serializeToDictionary;
- (BOOL)isEqual:(id)arg1;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)address;
- (void)setAddress:(id)arg1;
- (id)code;
- (void)setCode:(id)arg1;
- (id)className;
- (void)setClassName:(id)arg1;
- (id)methodName;
- (void)setMethodName:(id)arg1;
- (id)lineNumber;
- (void)setLineNumber:(id)arg1;
- (id)fileName;
- (void)setFileName:(id)arg1;
- (void).cxx_destruct;

@end
