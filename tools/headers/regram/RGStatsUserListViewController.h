@interface RGStatsUserListViewController : NSObject <NSFetchedResultsControllerDelegate, UISearchResultsUpdating, RGUserTableViewCellDelegate, RGFriendshipsControllerDelegate>

@property (strong, nonatomic) NSPredicate * predicate;
@property (strong, nonatomic) UISearchController * searchController;
@property (strong, nonatomic) NSFetchedResultsController * fetchedResultsController;
@property (strong, nonatomic) NSArray * filteredData;
@property (strong, nonatomic) RGFriendshipsController * friendshipsController;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    NSPredicate * _predicate;
    UISearchController * _searchController;
    NSFetchedResultsController * _fetchedResultsController;
    NSArray * _filteredData;
    RGFriendshipsController * _friendshipsController;
}

- (id)initWithTitle:(id)arg1 predicate:(id)arg2;
- (void)viewDidLoad;
- (id)currentObjects;
- (id)userAtIndexPath:(id)arg1;
- (id)objectsForFriendshipController:(id)arg1;
- (id)friendshipsController:(id)arg1 userPKForObject:(id)arg2;
- (void)friendshipsControllerDidFetchNewStatuses:(id)arg1;
- (void)userTableViewCell:(id)arg1 didTapFollowButtonWithState:(long long)arg2;
- (void)userTableViewCellDidTapProfilePicture:(id)arg1;
- (id)tableView:(id)arg1 cellForRowAtIndexPath:(id)arg2;
- (void)tableView:(id)arg1 didSelectRowAtIndexPath:(id)arg2;
- (long long)numberOfSectionsInTableView:(id)arg1;
- (long long)tableView:(id)arg1 numberOfRowsInSection:(long long)arg2;
- (void)updateSearchResultsForSearchController:(id)arg1;
- (id)predicate;
- (void)setPredicate:(id)arg1;
- (id)searchController;
- (void)setSearchController:(id)arg1;
- (id)fetchedResultsController;
- (void)setFetchedResultsController:(id)arg1;
- (id)filteredData;
- (void)setFilteredData:(id)arg1;
- (id)friendshipsController;
- (void)setFriendshipsController:(id)arg1;
- (void).cxx_destruct;

@end
