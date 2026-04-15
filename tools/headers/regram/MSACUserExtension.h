@interface MSACUserExtension : NSObject <MSACSerializableObject, MSACModel, NSSecureCoding>

@property (copy, nonatomic) NSString * localId;
@property (copy, nonatomic) NSString * locale;

{
    NSString * _localId;
    NSString * _locale;
}

+ (BOOL)supportsSecureCoding;
- (id)serializeToDictionary;
- (BOOL)isValid;
- (BOOL)isEqual:(id)arg1;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)localId;
- (void)setLocalId:(id)arg1;
- (id)locale;
- (void)setLocale:(id)arg1;
- (void).cxx_destruct;

@end
