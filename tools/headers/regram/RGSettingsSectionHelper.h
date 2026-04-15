@interface RGSettingsSectionHelper : NSObject

+ (id)settingsCellWithTitle:(id)arg1 image:(id)arg2 selectionBlock:(id /* block */)arg3;
+ (id)settingsCellWithTitle:(id)arg1 imageNamed:(id)arg2 selectionBlock:(id /* block */)arg3;
+ (id)settingsCellWithTitle:(id)arg1 image:(id)arg2 sections:(id)arg3;
+ (id)switchCellSectionWithKey:(id)arg1 title:(id)arg2 description:(id)arg3;
+ (id)switchCellSectionWithKey:(id)arg1 title:(id)arg2 description:(id)arg3 changeBlock:(id /* block */)arg4;
+ (id)switchCellWithKey:(id)arg1 title:(id)arg2 description:(id)arg3;
+ (id)switchCellWithKey:(id)arg1 title:(id)arg2 description:(id)arg3 changeBlock:(id /* block */)arg4;
+ (id)switchCellWithKey:(id)arg1 title:(id)arg2 description:(id)arg3 notificationName:(id)arg4;
+ (id)switchCellWithKey:(id)arg1 title:(id)arg2 description:(id)arg3 notificationName:(id)arg4 changeBlock:(id /* block */)arg5;
+ (id)titleForDefaultActionIdentifier:(id)arg1 source:(long long)arg2;
+ (id)actionButtonConfigurationCellWithTitle:(id)arg1 defaultActions:(id)arg2 currentActionsSettingsKey:(id)arg3 defaultActionSettingsKey:(id)arg4 source:(long long)arg5 notificationName:(id)arg6;
+ (id)actionButtonConfigurationControllerWithTitle:(id)arg1 defaultActions:(id)arg2 currentActionsSettingsKey:(id)arg3 defaultActionSettingsKey:(id)arg4 source:(long long)arg5 notificationName:(id)arg6 saveHandler:(id /* block */)arg7;
+ (void)showPurchaseAlertFromController:(id)arg1;

@end
