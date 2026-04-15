@interface RGRelationChangeViewController : NSObject <NSFetchedResultsControllerDelegate, RGUserTableViewCellDelegate, RGFriendshipsControllerDelegate>

@property (strong, nonatomic) NSPredicate * predicate;
@property (strong, nonatomic) NSFetchedResultsController * fetchedResultsController;
@property (strong, nonatomic) RGFriendshipsController * friendshipsController;
@property (strong, nonatomic) UILabel * emptyLabel;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    NSPredicate * _predicate;
    NSFetchedResultsController * _fetchedResultsController;
    RGFriendshipsController * _friendshipsController;
    UILabel * _emptyLabel;
}

- (id)initWithType:(short)arg1;
- (void)viewDidLoad;
- (void)loadData;
- (void)didTapClearList:(id)arg1;
- (void)updateBackgroundView;
- (void)userTableViewCell:(id)arg1 didTapFollowButtonWithState:(long long)arg2;
- (void)userTableViewCellDidTapProfilePicture:(id)arg1;
- (id)objectsForFriendshipController:(id)arg1;
- (id)friendshipsController:(id)arg1 userPKForObject:(id)arg2;
- (void)friendshipsControllerDidFetchNewStatuses:(id)arg1;
- (id)tableView:(id)arg1 cellForRowAtIndexPath:(id)arg2;
- (void)tableView:(id)arg1 didSelectRowAtIndexPath:(id)arg2;
- (long long)numberOfSectionsInTableView:(id)arg1;
- (long long)tableView:(id)arg1 numberOfRowsInSection:(long long)arg2;
- (void)tableView:(id)arg1 commitEditingStyle:(long long)arg2 forRowAtIndexPath:(id)arg3;
- (void)controllerWillChangeContent:(id)arg1;
- (void)controller:(id)arg1 didChangeSection:(id)arg2 atIndex:(unsigned long long)arg3 forChangeType:(unsigned long long)arg4;
- (void)controller:(id)arg1 didChangeObject:(id)arg2 atIndexPath:(id)arg3 forChangeType:(unsigned long long)arg4 newIndexPath:(id)arg5;
- (void)controllerDidChangeContent:(id)arg1;
- (id)predicate;
- (void)setPredicate:(id)arg1;
- (id)fetchedResultsController;
- (void)setFetchedResultsController:(id)arg1;
- (id)friendshipsController;
- (void)setFriendshipsController:(id)arg1;
- (id)emptyLabel;
- (void)setEmptyLabel:(id)arg1;
- (void).cxx_destruct;

@end
