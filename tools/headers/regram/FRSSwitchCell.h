@interface FRSSwitchCell : FRSCell

@property (strong, nonatomic) UISwitch * switchView;

{
    UISwitch * _switchView;
}

+ (id)cellWithTitle:(id)arg1 settingsKey:(id)arg2;
+ (id)cellWithTitle:(id)arg1 settingsKey:(id)arg2 changeBlock:(id /* block */)arg3;
+ (id)cellWithTitle:(id)arg1 settingsKey:(id)arg2 postNotification:(id)arg3;
+ (id)cellWithTitle:(id)arg1 settingsKey:(id)arg2 postNotification:(id)arg3 changeBlock:(id /* block */)arg4;
+ (id)cellWithTitle:(id)arg1 detail:(id)arg2 settingsKey:(id)arg3;
+ (id)cellWithTitle:(id)arg1 detail:(id)arg2 settingsKey:(id)arg3 changeBlock:(id /* block */)arg4;
+ (id)cellWithTitle:(id)arg1 detail:(id)arg2 settingsKey:(id)arg3 postNotification:(id)arg4 changeBlock:(id /* block */)arg5;
- (void)initializeCellWithConfiguration:(id)arg1;
- (void)configureCellWithConfiguration:(id)arg1;
- (void)switchChanged:(id)arg1;
- (id)switchView;
- (void)setSwitchView:(id)arg1;
- (void).cxx_destruct;

@end
