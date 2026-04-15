@interface MSACDevice : MSACWrapperSdk <MSACSerializableObject, NSSecureCoding>

@property (copy, nonatomic) NSString * sdkName;
@property (copy, nonatomic) NSString * sdkVersion;
@property (copy, nonatomic) NSString * model;
@property (copy, nonatomic) NSString * oemName;
@property (copy, nonatomic) NSString * osName;
@property (copy, nonatomic) NSString * osVersion;
@property (copy, nonatomic) NSString * osBuild;
@property (copy, nonatomic) NSNumber * osApiLevel;
@property (copy, nonatomic) NSString * locale;
@property (strong, nonatomic) NSNumber * timeZoneOffset;
@property (copy, nonatomic) NSString * screenSize;
@property (copy, nonatomic) NSString * appVersion;
@property (copy, nonatomic) NSString * carrierName;
@property (copy, nonatomic) NSString * carrierCountry;
@property (copy, nonatomic) NSString * appBuild;
@property (copy, nonatomic) NSString * appNamespace;

{
    NSString * _sdkName;
    NSString * _sdkVersion;
    NSString * _model;
    NSString * _oemName;
    NSString * _osName;
    NSString * _osVersion;
    NSString * _osBuild;
    NSNumber * _osApiLevel;
    NSString * _locale;
    NSNumber * _timeZoneOffset;
    NSString * _screenSize;
    NSString * _appVersion;
    NSString * _carrierName;
    NSString * _carrierCountry;
    NSString * _appBuild;
    NSString * _appNamespace;
}

+ (BOOL)supportsSecureCoding;
- (id)serializeToDictionary;
- (BOOL)isValid;
- (BOOL)isEqual:(id)arg1;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)description;
- (id)sdkName;
- (void)setSdkName:(id)arg1;
- (id)sdkVersion;
- (void)setSdkVersion:(id)arg1;
- (id)model;
- (void)setModel:(id)arg1;
- (id)oemName;
- (void)setOemName:(id)arg1;
- (id)osName;
- (void)setOsName:(id)arg1;
- (id)osVersion;
- (void)setOsVersion:(id)arg1;
- (id)osBuild;
- (void)setOsBuild:(id)arg1;
- (id)osApiLevel;
- (void)setOsApiLevel:(id)arg1;
- (id)locale;
- (void)setLocale:(id)arg1;
- (id)timeZoneOffset;
- (void)setTimeZoneOffset:(id)arg1;
- (id)screenSize;
- (void)setScreenSize:(id)arg1;
- (id)appVersion;
- (void)setAppVersion:(id)arg1;
- (id)carrierName;
- (void)setCarrierName:(id)arg1;
- (id)carrierCountry;
- (void)setCarrierCountry:(id)arg1;
- (id)appBuild;
- (void)setAppBuild:(id)arg1;
- (id)appNamespace;
- (void)setAppNamespace:(id)arg1;
- (void).cxx_destruct;

@end
