@interface MSACPropertyConfigurator : NSObject

@property (weak, nonatomic) MSACAnalyticsTransmissionTarget * transmissionTarget;
@property (strong, nonatomic) MSACEventProperties * eventProperties;
@property (copy, nonatomic) NSString * deviceId;
@property (copy, nonatomic) NSString * appVersion;
@property (copy, nonatomic) NSString * appName;
@property (copy, nonatomic) NSString * appLocale;
@property (copy, nonatomic) NSString * userId;

{
    NSString * _appVersion;
    NSString * _appName;
    NSString * _appLocale;
    NSString * _userId;
    MSACAnalyticsTransmissionTarget * _transmissionTarget;
    MSACEventProperties * _eventProperties;
    NSString * _deviceId;
}

+ (id)getDeviceIdentifier;
- (id)initWithTransmissionTarget:(id)arg1;
- (void)setAppVersion:(id)arg1;
- (void)setAppName:(id)arg1;
- (void)setAppLocale:(id)arg1;
- (void)setUserId:(id)arg1;
- (void)setEventPropertyString:(id)arg1 forKey:(id)arg2;
- (void)setEventPropertyDouble:(double)arg1 forKey:(id)arg2;
- (void)setEventPropertyInt64:(long long)arg1 forKey:(id)arg2;
- (void)setEventPropertyBool:(BOOL)arg1 forKey:(id)arg2;
- (void)setEventPropertyDate:(id)arg1 forKey:(id)arg2;
- (void)removeEventPropertyForKey:(id)arg1;
- (void)collectDeviceId;
- (void)channel:(id)arg1 prepareLog:(id)arg2;
- (void)mergeTypedPropertiesWith:(id)arg1;
- (id)appVersion;
- (id)appName;
- (id)appLocale;
- (id)userId;
- (id)transmissionTarget;
- (void)setTransmissionTarget:(id)arg1;
- (id)eventProperties;
- (void)setEventProperties:(id)arg1;
- (id)deviceId;
- (void)setDeviceId:(id)arg1;
- (void).cxx_destruct;

@end
