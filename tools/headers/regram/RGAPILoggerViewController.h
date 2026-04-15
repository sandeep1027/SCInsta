@interface RGAPILoggerViewController : NSObject <RGAPILoggerDelegate, UISearchBarDelegate, UISearchControllerDelegate, UISearchResultsUpdating>

@property (strong, nonatomic) UISearchController * searchController;
@property (strong, nonatomic) UITableViewController * searchResultsController;
@property (strong, nonatomic) NSArray * searchResults;
@property (nonatomic) BOOL isReady;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    BOOL _isReady;
    UISearchController * _searchController;
    UITableViewController * _searchResultsController;
    NSArray * _searchResults;
}

- (id)init;
- (void)viewDidLoad;
- (void)didTapCreateRequest:(id)arg1;
- (id)allRequestsLogs;
- (id)requestLogForTableView:(id)arg1 atIndexPath:(id)arg2;
- (BOOL)isSearchingTableView:(id)arg1;
- (long long)numberOfSectionsInTableView:(id)arg1;
- (long long)tableView:(id)arg1 numberOfRowsInSection:(long long)arg2;
- (id)tableView:(id)arg1 cellForRowAtIndexPath:(id)arg2;
- (id)tableView:(id)arg1 titleForHeaderInSection:(long long)arg2;
- (void)tableView:(id)arg1 didSelectRowAtIndexPath:(id)arg2;
- (void)requestsLogger:(id)arg1 didAddRequest:(id)arg2 atIndex:(long long)arg3;
- (void)requestsLogger:(id)arg1 didUpdateRequest:(id)arg2 atIndex:(long long)arg3;
- (void)searchBarSearchButtonClicked:(id)arg1;
- (void)updateSearchResultsForSearchController:(id)arg1;
- (void)didDismissSearchController:(id)arg1;
- (id)searchController;
- (void)setSearchController:(id)arg1;
- (id)searchResultsController;
- (void)setSearchResultsController:(id)arg1;
- (id)searchResults;
- (void)setSearchResults:(id)arg1;
- (BOOL)isReady;
- (void)setIsReady:(BOOL)arg1;
- (void).cxx_destruct;

@end
