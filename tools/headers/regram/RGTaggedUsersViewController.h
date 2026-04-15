@interface RGTaggedUsersViewController : NSObject <RGUserTableViewCellDelegate, RGFriendshipsControllerDelegate>

@property (strong, nonatomic) NSArray * users;
@property (strong, nonatomic) RGFriendshipsController * friendshipsController;
@property (strong, nonatomic) UILabel * emptyTextLabel;
@property (copy, nonatomic) id /* block */ dismissStoryViewerBlock;
@property (copy, nonatomic) id /* block */ didDismissBlock;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    id /* block */ _dismissStoryViewerBlock;
    id /* block */ _didDismissBlock;
    NSArray * _users;
    RGFriendshipsController * _friendshipsController;
    UILabel * _emptyTextLabel;
}

- (id)initWithUsers:(id)arg1;
- (void)viewDidLoad;
- (void)viewDidDisappear:(BOOL)arg1;
- (void)dismiss:(id)arg1;
- (id)objectsForFriendshipController:(id)arg1;
- (id)friendshipsController:(id)arg1 userPKForObject:(id)arg2;
- (void)friendshipsControllerDidFetchNewStatuses:(id)arg1;
- (void)userTableViewCell:(id)arg1 didTapFollowButtonWithState:(long long)arg2;
- (void)userTableViewCellDidTapProfilePicture:(id)arg1;
- (long long)numberOfSectionsInTableView:(id)arg1;
- (long long)tableView:(id)arg1 numberOfRowsInSection:(long long)arg2;
- (id)tableView:(id)arg1 cellForRowAtIndexPath:(id)arg2;
- (void)tableView:(id)arg1 didSelectRowAtIndexPath:(id)arg2;
- (id /* block */)dismissStoryViewerBlock;
- (void)setDismissStoryViewerBlock:(id /* block */)arg1;
- (id /* block */)didDismissBlock;
- (void)setDidDismissBlock:(id /* block */)arg1;
- (id)users;
- (void)setUsers:(id)arg1;
- (id)friendshipsController;
- (void)setFriendshipsController:(id)arg1;
- (id)emptyTextLabel;
- (void)setEmptyTextLabel:(id)arg1;
- (void).cxx_destruct;

@end
