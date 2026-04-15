@interface RGUsersUpdatesViewController : NSObject <UITableViewDelegate, UITableViewDataSource, NSFetchedResultsControllerDelegate, RGUserUpdateTableViewCellDelegate>

@property (strong, nonatomic) UITableView * tableView;
@property (strong, nonatomic) UISegmentedControl * segmentedControl;
@property (strong, nonatomic) NSFetchedResultsController * fetchedResultsController;
@property (strong, nonatomic) UIButton * filterButton;
@property (strong, nonatomic) UIImage * filterActiveImage;
@property (strong, nonatomic) UIImage * filterInactiveImage;
@property (strong, nonatomic) UILabel * emptyLabel;
@property (nonatomic) short filterType;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    short _filterType;
    UITableView * _tableView;
    UISegmentedControl * _segmentedControl;
    NSFetchedResultsController * _fetchedResultsController;
    UIButton * _filterButton;
    UIImage * _filterActiveImage;
    UIImage * _filterInactiveImage;
    UILabel * _emptyLabel;
}

- (void)viewDidLoad;
- (void)didTapClearList:(id)arg1;
- (void)loadData;
- (void)segmentedControlValueChanged:(id)arg1;
- (id)generateMenu;
- (id)actionWithTitle:(id)arg1 forUpdateType:(short)arg2;
- (void)updateBackgroundView;
- (double)tableView:(id)arg1 heightForRowAtIndexPath:(id)arg2;
- (long long)numberOfSectionsInTableView:(id)arg1;
- (long long)tableView:(id)arg1 numberOfRowsInSection:(long long)arg2;
- (id)tableView:(id)arg1 cellForRowAtIndexPath:(id)arg2;
- (void)tableView:(id)arg1 didSelectRowAtIndexPath:(id)arg2;
- (void)tableView:(id)arg1 commitEditingStyle:(long long)arg2 forRowAtIndexPath:(id)arg3;
- (void)userUpdateTableViewCellDidTapProfilePicture:(id)arg1;
- (void)controllerWillChangeContent:(id)arg1;
- (void)controller:(id)arg1 didChangeSection:(id)arg2 atIndex:(unsigned long long)arg3 forChangeType:(unsigned long long)arg4;
- (void)controller:(id)arg1 didChangeObject:(id)arg2 atIndexPath:(id)arg3 forChangeType:(unsigned long long)arg4 newIndexPath:(id)arg5;
- (void)controllerDidChangeContent:(id)arg1;
- (id)tableView;
- (void)setTableView:(id)arg1;
- (id)segmentedControl;
- (void)setSegmentedControl:(id)arg1;
- (id)fetchedResultsController;
- (void)setFetchedResultsController:(id)arg1;
- (id)filterButton;
- (void)setFilterButton:(id)arg1;
- (id)filterActiveImage;
- (void)setFilterActiveImage:(id)arg1;
- (id)filterInactiveImage;
- (void)setFilterInactiveImage:(id)arg1;
- (id)emptyLabel;
- (void)setEmptyLabel:(id)arg1;
- (short)filterType;
- (void)setFilterType:(short)arg1;
- (void).cxx_destruct;

@end
