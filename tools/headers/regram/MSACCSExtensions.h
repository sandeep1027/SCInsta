@interface MSACCSExtensions : NSObject <MSACSerializableObject, MSACModel, NSSecureCoding>

@property (strong, nonatomic) MSACMetadataExtension * metadataExt;
@property (strong, nonatomic) MSACProtocolExtension * protocolExt;
@property (strong, nonatomic) MSACUserExtension * userExt;
@property (strong, nonatomic) MSACDeviceExtension * deviceExt;
@property (strong, nonatomic) MSACOSExtension * osExt;
@property (strong, nonatomic) MSACAppExtension * appExt;
@property (strong, nonatomic) MSACNetExtension * netExt;
@property (strong, nonatomic) MSACSDKExtension * sdkExt;
@property (strong, nonatomic) MSACLocExtension * locExt;

{
    MSACMetadataExtension * _metadataExt;
    MSACProtocolExtension * _protocolExt;
    MSACUserExtension * _userExt;
    MSACDeviceExtension * _deviceExt;
    MSACOSExtension * _osExt;
    MSACAppExtension * _appExt;
    MSACNetExtension * _netExt;
    MSACSDKExtension * _sdkExt;
    MSACLocExtension * _locExt;
}

+ (BOOL)supportsSecureCoding;
- (id)serializeToDictionary;
- (BOOL)isValid;
- (BOOL)isEqual:(id)arg1;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)metadataExt;
- (void)setMetadataExt:(id)arg1;
- (id)protocolExt;
- (void)setProtocolExt:(id)arg1;
- (id)userExt;
- (void)setUserExt:(id)arg1;
- (id)deviceExt;
- (void)setDeviceExt:(id)arg1;
- (id)osExt;
- (void)setOsExt:(id)arg1;
- (id)appExt;
- (void)setAppExt:(id)arg1;
- (id)netExt;
- (void)setNetExt:(id)arg1;
- (id)sdkExt;
- (void)setSdkExt:(id)arg1;
- (id)locExt;
- (void)setLocExt:(id)arg1;
- (void).cxx_destruct;

@end
