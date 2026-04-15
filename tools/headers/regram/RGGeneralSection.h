@interface RGGeneralSection : NSObject <RGSettingsSection>

@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

+ (id)hostPickerSettingsControllerWithOnChange:(id /* block */)arg1;
+ (id)swipeActionForCell:(id)arg1 domain:(id)arg2 controller:(id)arg3;
- (id)defaultSettings;
- (id)identifier;
- (id)title;
- (id)image;

@end
