@interface RGProfileAnalyzerSection : NSObject <RGSettingsSection>

@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

+ (void)showResetAlertFromController:(id)arg1;
- (id)defaultSettings;
- (id)identifier;
- (id)title;
- (id)image;

@end
