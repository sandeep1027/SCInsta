@interface MSACAppExtension : NSObject <MSACSerializableObject, MSACModel, NSSecureCoding>

@property (copy, nonatomic) NSString * appId;
@property (copy, nonatomic) NSString * ver;
@property (copy, nonatomic) NSString * name;
@property (copy, nonatomic) NSString * locale;
@property (copy, nonatomic) NSString * userId;

{
    NSString * _appId;
    NSString * _ver;
    NSString * _name;
    NSString * _locale;
    NSString * _userId;
}

+ (BOOL)supportsSecureCoding;
- (id)serializeToDictionary;
- (BOOL)isValid;
- (BOOL)isEqual:(id)arg1;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)appId;
- (void)setAppId:(id)arg1;
- (id)ver;
- (void)setVer:(id)arg1;
- (id)name;
- (void)setName:(id)arg1;
- (id)locale;
- (void)setLocale:(id)arg1;
- (id)userId;
- (void)setUserId:(id)arg1;
- (void).cxx_destruct;

@end
