@interface MSACLocExtension : NSObject <MSACSerializableObject, MSACModel, NSSecureCoding>

@property (copy, nonatomic) NSString * tz;

{
    NSString * _tz;
}

+ (BOOL)supportsSecureCoding;
- (id)serializeToDictionary;
- (BOOL)isValid;
- (BOOL)isEqual:(id)arg1;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)tz;
- (void)setTz:(id)arg1;
- (void).cxx_destruct;

@end
