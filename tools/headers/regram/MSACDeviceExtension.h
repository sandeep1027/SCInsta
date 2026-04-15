@interface MSACDeviceExtension : NSObject <MSACSerializableObject, MSACModel, NSSecureCoding>

@property (copy, nonatomic) NSString * localId;

{
    NSString * _localId;
}

+ (BOOL)supportsSecureCoding;
- (id)serializeToDictionary;
- (BOOL)isValid;
- (BOOL)isEqual:(id)arg1;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)localId;
- (void)setLocalId:(id)arg1;
- (void).cxx_destruct;

@end
