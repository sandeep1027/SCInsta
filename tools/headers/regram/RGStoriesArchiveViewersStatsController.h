@interface RGStoriesArchiveViewersStatsController : NSObject <UITableViewDelegate, UITableViewDataSource, NSFetchedResultsControllerDelegate, RGStoryViewerCellDelegate, UISearchResultsUpdating>

@property (strong, nonatomic) UISearchController * searchController;
@property (strong, nonatomic) UITableView * tableView;
@property (strong, nonatomic) UISegmentedControl * segmentedControl;
@property (strong, nonatomic) UIActivityIndicatorView * activityIndicatorView;
@property (nonatomic) long long viewersList;
@property (strong, nonatomic) NSArray * allViewers;
@property (strong, nonatomic) NSArray * filteredViewers;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    UISearchController * _searchController;
    UITableView * _tableView;
    UISegmentedControl * _segmentedControl;
    UIActivityIndicatorView * _activityIndicatorView;
    long long _viewersList;
    NSArray * _allViewers;
    NSArray * _filteredViewers;
}

+ (void)fetchViewersStatsWithCompletion:(id /* block */)arg1;
- (void)viewDidLoad;
- (void)setTableLoading:(BOOL)arg1;
- (void)segmentedControlValueChanged:(id)arg1;
- (void)reloadDataWithViewersList:(long long)arg1;
- (void)updateSearchResultsForSearchController:(id)arg1;
- (void)storyViewerCellDidTapProfilePicture:(id)arg1;
- (double)tableView:(id)arg1 heightForRowAtIndexPath:(id)arg2;
- (long long)numberOfSectionsInTableView:(id)arg1;
- (long long)tableView:(id)arg1 numberOfRowsInSection:(long long)arg2;
- (id)tableView:(id)arg1 cellForRowAtIndexPath:(id)arg2;
- (void)tableView:(id)arg1 didSelectRowAtIndexPath:(id)arg2;
- (id)searchController;
- (void)setSearchController:(id)arg1;
- (id)tableView;
- (void)setTableView:(id)arg1;
- (id)segmentedControl;
- (void)setSegmentedControl:(id)arg1;
- (id)activityIndicatorView;
- (void)setActivityIndicatorView:(id)arg1;
- (long long)viewersList;
- (void)setViewersList:(long long)arg1;
- (id)allViewers;
- (void)setAllViewers:(id)arg1;
- (id)filteredViewers;
- (void)setFilteredViewers:(id)arg1;
- (void).cxx_destruct;

@end
