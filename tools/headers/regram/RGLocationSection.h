@interface RGLocationSection : NSObject <RGSettingsSection>

@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

+ (id)cellSubtitleForLocaiton:(id)arg1;
+ (void)showRenameAlertWithTitle:(id)arg1 message:(id)arg2 actionTitle:(id)arg3 currentName:(id)arg4 fromController:(id)arg5 sender:(id)arg6 completion:(id /* block */)arg7;
- (id)defaultSettings;
- (id)identifier;
- (id)title;
- (id)image;
- (id)sections;
- (id)presetCellForLocation:(id)arg1 isCurrentLocation:(BOOL)arg2;

@end
