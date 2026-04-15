@interface RGThreadsListTableViewController : NSObject

@property (strong, nonatomic) NSMutableArray * threads;
@property (copy, nonatomic) id /* block */ changeBlock;
@property (strong, nonatomic) NSString * settingsKey;
@property (strong, nonatomic) FRSettingsStyle * settingsStyle;
@property (strong, nonatomic) NSString * emptyMessage;
@property (strong, nonatomic) NSString * footerMessage;

{
    NSString * _emptyMessage;
    NSString * _footerMessage;
    NSMutableArray * _threads;
    id /* block */ _changeBlock;
    NSString * _settingsKey;
    FRSettingsStyle * _settingsStyle;
}

- (id)initWithSettingsKey:(id)arg1;
- (id)initWithSettingsKey:(id)arg1 onChange:(id /* block */)arg2;
- (id)initWithThreads:(id)arg1 onChange:(id /* block */)arg2;
- (void)onThreadsChanged;
- (void)viewDidLoad;
- (void)dismissController:(id)arg1;
- (id)tableView:(id)arg1 titleForFooterInSection:(long long)arg2;
- (long long)numberOfSectionsInTableView:(id)arg1;
- (long long)tableView:(id)arg1 numberOfRowsInSection:(long long)arg2;
- (id)tableView:(id)arg1 cellForRowAtIndexPath:(id)arg2;
- (void)tableView:(id)arg1 commitEditingStyle:(long long)arg2 forRowAtIndexPath:(id)arg3;
- (id)emptyMessage;
- (void)setEmptyMessage:(id)arg1;
- (id)footerMessage;
- (void)setFooterMessage:(id)arg1;
- (id)threads;
- (void)setThreads:(id)arg1;
- (id /* block */)changeBlock;
- (void)setChangeBlock:(id /* block */)arg1;
- (id)settingsKey;
- (void)setSettingsKey:(id)arg1;
- (id)settingsStyle;
- (void)setSettingsStyle:(id)arg1;
- (void).cxx_destruct;

@end
