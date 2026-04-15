@interface RGUsersListTableViewController : NSObject

@property (strong, nonatomic) NSMutableArray * users;
@property (strong, nonatomic) RGSettingsUsersList * settingsList;
@property (strong, nonatomic) NSString * settingsKey;
@property (strong, nonatomic) FRSettingsStyle * settingsStyle;
@property (copy, nonatomic) id /* block */ changeBlock;
@property (strong, nonatomic) NSString * emptyMessage;
@property (strong, nonatomic) NSString * footerMessage;

{
    id /* block */ _changeBlock;
    NSString * _emptyMessage;
    NSString * _footerMessage;
    NSMutableArray * _users;
    RGSettingsUsersList * _settingsList;
    NSString * _settingsKey;
    FRSettingsStyle * _settingsStyle;
}

- (id)initWithSettingsUserList:(id)arg1;
- (id)initWithUsers:(id)arg1 onChange:(id /* block */)arg2;
- (void)reloadFromList;
- (void)onUsersChanged;
- (void)viewDidLoad;
- (void)dismissController:(id)arg1;
- (void)didTapAddButton:(id)arg1;
- (id)tableView:(id)arg1 titleForFooterInSection:(long long)arg2;
- (long long)numberOfSectionsInTableView:(id)arg1;
- (long long)tableView:(id)arg1 numberOfRowsInSection:(long long)arg2;
- (id)tableView:(id)arg1 cellForRowAtIndexPath:(id)arg2;
- (void)tableView:(id)arg1 commitEditingStyle:(long long)arg2 forRowAtIndexPath:(id)arg3;
- (id /* block */)changeBlock;
- (void)setChangeBlock:(id /* block */)arg1;
- (id)emptyMessage;
- (void)setEmptyMessage:(id)arg1;
- (id)footerMessage;
- (void)setFooterMessage:(id)arg1;
- (id)users;
- (void)setUsers:(id)arg1;
- (id)settingsList;
- (void)setSettingsList:(id)arg1;
- (id)settingsKey;
- (void)setSettingsKey:(id)arg1;
- (id)settingsStyle;
- (void)setSettingsStyle:(id)arg1;
- (void).cxx_destruct;

@end
