@interface MSACOSExtension : NSObject <MSACSerializableObject, MSACModel, NSSecureCoding>

@property (copy, nonatomic) NSString * name;
@property (copy, nonatomic) NSString * ver;

{
    NSString * _name;
    NSString * _ver;
}

+ (BOOL)supportsSecureCoding;
- (id)serializeToDictionary;
- (BOOL)isValid;
- (BOOL)isEqual:(id)arg1;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)name;
- (void)setName:(id)arg1;
- (id)ver;
- (void)setVer:(id)arg1;
- (void).cxx_destruct;

@end
