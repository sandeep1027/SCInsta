@interface RGWebSettingsController : FRWebViewController <RGSettingsSaverDelegate>

@property (strong, nonatomic) NSMutableArray * tempKeys;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    NSMutableArray * _tempKeys;
}

- (id)initWithTitle:(id)arg1 section:(id)arg2;
- (void)initialize;
- (void)viewDidLoad;
- (void)settingsSaver:(id)arg1 didChangeValue:(id)arg2 forKey:(id)arg3;
- (void)sendSettingsChangedForKey:(id)arg1 value:(id)arg2;
- (void)dealloc;
- (void)showListPickerForKey:(id)arg1 postNotification:(id)arg2;
- (id)listControllerFromSettingsUsersList:(id)arg1 postNotification:(id)arg2;
- (void)showCustomListPickerWithData:(id)arg1;
- (id)tempKeys;
- (void)setTempKeys:(id)arg1;
- (void).cxx_destruct;

@end
