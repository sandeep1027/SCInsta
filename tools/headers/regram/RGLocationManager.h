@interface RGLocationManager : NSObject

@property (strong, nonatomic) UIAlertController * alertController;

{
    UIAlertController * _alertController;
}

+ (void)updateCurrentLocation:(id)arg1 showFeedback:(BOOL)arg2;
+ (id)currentLocation;
+ (id)presetLocations;
+ (void)addPresetLocation:(id)arg1;
+ (void)removePresetLocation:(id)arg1;
+ (void)updatePresetLocation:(id)arg1;
+ (void)showCurrentLocationPickerFromController:(id)arg1 completion:(id /* block */)arg2;
+ (void)showLocationPickerWithCurrentLocation:(id)arg1 fromController:(id)arg2 completion:(id /* block */)arg3;
- (id)alertController;
- (void)setAlertController:(id)arg1;
- (void).cxx_destruct;

@end
