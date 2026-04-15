@interface MSACDeviceTracker : NSObject

@property (strong, nonatomic) MSACDevice * device;
@property (strong, nonatomic) NSMutableArray * deviceHistory;

{
    MSACDevice * _device;
    NSMutableArray * _deviceHistory;
}

+ (id)sharedInstance;
+ (void)resetSharedInstance;
+ (void)refreshDeviceNextTime;
- (id)init;
- (void)setWrapperSdk:(id)arg1;
- (void)setCountryCode:(id)arg1;
- (id)countryCode;
- (id)wrapperSdk;
- (id)device;
- (id)updatedDevice;
- (void)refreshWrapperSdk:(id)arg1;
- (id)deviceForTimestamp:(id)arg1;
- (void)clearDevices;
- (id)deviceModel;
- (id)osName:(id)arg1;
- (id)osVersion:(id)arg1;
- (id)osBuild;
- (id)locale:(id)arg1;
- (id)timeZoneOffset:(id)arg1;
- (id)screenSize;
- (id)carrierName:(id)arg1;
- (id)carrierCountry:(id)arg1;
- (BOOL)isValidCarrierName:(id)arg1;
- (id)firstCarrier:(id)arg1;
- (id)appVersion:(id)arg1;
- (id)appBuild:(id)arg1;
- (id)appNamespace:(id)arg1;
- (void)setDevice:(id)arg1;
- (id)deviceHistory;
- (void)setDeviceHistory:(id)arg1;
- (void).cxx_destruct;

@end
