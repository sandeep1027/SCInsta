@interface RGSettingsHelper : NSObject

+ (void)askForRelaunch;
+ (void)relaunchApp;
+ (id /* block */)configurationBlockForNumericTextField;
+ (void)selectDoneButton;

@end
