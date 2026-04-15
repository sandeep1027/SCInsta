@interface RGMessagesHelper : NSObject

@property (nonatomic) BOOL isHiddenChatsVisible;

{
    BOOL _isHiddenChatsVisible;
}

+ (id)sharedInstance;
+ (unsigned long long)markSeenType;
+ (unsigned long long)seenButtonTypeType;
+ (id)contextMenuConfigurationWithConfiguration:(id)arg1 forThreadCellViewModel:(id)arg2 atIndexPath:(id)arg3 collectionView:(id)arg4 directInboxController:(id)arg5;
+ (void)addSeenButtonToDirectThreadViewControllerIfNeeded:(id)arg1;
+ (void)addSeenButtonToDirectThreadViewController:(id)arg1 forType:(unsigned long long)arg2;
+ (id)createMarkSeenBarButtonItemForThreadController:(id)arg1 forType:(unsigned long long)arg2;
+ (void)handleActionForSeenButton:(id)arg1 fromThreadController:(id)arg2 forType:(unsigned long long)arg3;
+ (void)updateSeenButton:(id)arg1 fromThreadController:(id)arg2 forType:(unsigned long long)arg3;
+ (id)menuForExcludeSeenButton:(id)arg1 fromThreadController:(id)arg2 threadsList:(id)arg3 buttonType:(unsigned long long)arg4;
+ (id)menuForSelectedSeenButton:(id)arg1 fromThreadController:(id)arg2 threadsList:(id)arg3 buttonType:(unsigned long long)arg4;
+ (void)markMessagesAsSeenFromDirectMessageLisController:(id)arg1 withFeedback:(BOOL)arg2;
+ (void)markMessagesAsSeenFromTheadViewController:(id)arg1 withFeedback:(BOOL)arg2;
+ (BOOL)shouldDisableMarkingSeenFromMessagesList:(id)arg1;
+ (id)threadIdFromThreadMessageListController:(id)arg1;
+ (BOOL)isOwnerUserThreadMessageListController:(id)arg1;
+ (BOOL)isOwnerUserThreadViewControler:(id)arg1;
+ (id)threadIdFromThreadController:(id)arg1;
+ (id)threadUsersFromThreadController:(id)arg1;
+ (id)threadNameFromThreadController:(id)arg1;
- (BOOL)isHiddenChatsVisible;
- (void)setIsHiddenChatsVisible:(BOOL)arg1;

@end
