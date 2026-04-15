@interface RGSettingsThreadsList : NSObject

@property (strong, nonatomic) NSString * settingsKey;
@property (strong, nonatomic) NSMutableArray * threadsIDs;
@property (strong, nonatomic) NSString * controllerTitle;
@property (strong, nonatomic) NSString * controllerFooterMessage;

{
    NSString * _settingsKey;
    NSMutableArray * _threadsIDs;
    NSString * _controllerTitle;
    NSString * _controllerFooterMessage;
}

+ (id)messagesSeenExcludedList;
+ (id)messagesSeenSelectedList;
+ (id)disableTypingExcludedList;
+ (id)hideChatsThreadsList;
- (id)listControllerCellWithTitle:(id)arg1;
- (id)listController;
- (id)listControllerWithOnChange:(id /* block */)arg1;
- (id)listControllerWithNotification:(id)arg1;
- (id)listControllerWithTitle:(id)arg1 footerMessage:(id)arg2 onChange:(id /* block */)arg3;
- (id)initWithSettingsKey:(id)arg1;
- (id)threadsIDListFromUsersDictionaries:(id)arg1;
- (id)dictionaries;
- (void)reloadList;
- (id)threads;
- (void)updateListWithThreads:(id)arg1;
- (BOOL)containsThreadID:(id)arg1;
- (BOOL)addThreadID:(id)arg1 name:(id)arg2;
- (BOOL)removeThreadID:(id)arg1;
- (id)settingsKey;
- (void)setSettingsKey:(id)arg1;
- (id)threadsIDs;
- (void)setThreadsIDs:(id)arg1;
- (id)controllerTitle;
- (void)setControllerTitle:(id)arg1;
- (id)controllerFooterMessage;
- (void)setControllerFooterMessage:(id)arg1;
- (void).cxx_destruct;

@end
