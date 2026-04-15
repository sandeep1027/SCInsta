@interface MSACMetadataExtension : NSObject <MSACSerializableObject, MSACModel, NSSecureCoding>

@property (copy) NSDictionary * metadata;

{
    NSDictionary * _metadata;
}

+ (BOOL)supportsSecureCoding;
- (id)serializeToDictionary;
- (BOOL)isValid;
- (BOOL)isEqual:(id)arg1;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)metadata;
- (void)setMetadata:(id)arg1;
- (void).cxx_destruct;

@end
