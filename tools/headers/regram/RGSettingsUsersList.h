@interface RGSettingsUsersList : NSObject

@property (strong, nonatomic) NSString * settingsKey;
@property (strong, nonatomic) NSMutableArray * usersPKs;
@property (strong, nonatomic) NSString * controllerTitle;
@property (strong, nonatomic) NSString * controllerFooterMessage;

{
    NSString * _settingsKey;
    NSMutableArray * _usersPKs;
    NSString * _controllerTitle;
    NSString * _controllerFooterMessage;
}

+ (id)storiesSeenExcludedList;
+ (id)storiesSeenIncludedList;
+ (id)starredStoriesViewersList;
- (id)listControllerCellWithTitle:(id)arg1;
- (id)listController;
- (id)listControllerWihOnChange:(id /* block */)arg1;
- (id)listControllerWithTitle:(id)arg1 footerMessage:(id)arg2 onChange:(id /* block */)arg3;
- (id)initWithSettingsKey:(id)arg1;
- (id)usersPKListFromUsersDictionaries:(id)arg1;
- (id)usersData;
- (void)reloadListWithUsers:(id)arg1;
- (id)users;
- (BOOL)containsUser:(id)arg1;
- (BOOL)containsUserPK:(id)arg1;
- (BOOL)addUser:(id)arg1;
- (BOOL)addUserWithPK:(id)arg1 username:(id)arg2 fullName:(id)arg3;
- (BOOL)toggleUserWithPK:(id)arg1 username:(id)arg2 fullName:(id)arg3;
- (BOOL)removeUser:(id)arg1;
- (BOOL)removeUserPK:(id)arg1;
- (id)settingsKey;
- (void)setSettingsKey:(id)arg1;
- (id)usersPKs;
- (void)setUsersPKs:(id)arg1;
- (id)controllerTitle;
- (void)setControllerTitle:(id)arg1;
- (id)controllerFooterMessage;
- (void)setControllerFooterMessage:(id)arg1;
- (void).cxx_destruct;

@end
