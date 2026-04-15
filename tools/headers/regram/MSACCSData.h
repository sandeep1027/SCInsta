@interface MSACCSData : NSObject <MSACSerializableObject, MSACModel, NSSecureCoding>

@property (copy) NSDictionary * properties;

{
    NSDictionary * _properties;
}

+ (BOOL)supportsSecureCoding;
- (id)serializeToDictionary;
- (BOOL)isValid;
- (BOOL)isEqual:(id)arg1;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)properties;
- (void)setProperties:(id)arg1;
- (void).cxx_destruct;

@end
