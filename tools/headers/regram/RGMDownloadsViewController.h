@interface RGMDownloadsViewController : NSObject <UITableViewDataSource, UITableViewDelegate, NSFetchedResultsControllerDelegate, RGDownloadManagerDelegate, RGMDownloadCellDelegate>

@property (strong, nonatomic) UITableView * tableView;
@property (strong, nonatomic) NSFetchedResultsController * fetchedResultsController;
@property (strong, nonatomic) NSMutableDictionary * taskProgressMap;
@property (strong, nonatomic) NSDateFormatter * dateFormatter;
@property (strong, nonatomic) UIBarButtonItem * toggleBannerButton;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    UITableView * _tableView;
    NSFetchedResultsController * _fetchedResultsController;
    NSMutableDictionary * _taskProgressMap;
    NSDateFormatter * _dateFormatter;
    UIBarButtonItem * _toggleBannerButton;
}

- (void)viewDidLoad;
- (void)updateBannerBarButton;
- (void)toggleBanner:(id)arg1;
- (void)clearDownloadsAction:(id)arg1;
- (void)closeTapped:(id)arg1;
- (id)managedObjectContext;
- (void)setupFetchedResultsController;
- (long long)tableView:(id)arg1 numberOfRowsInSection:(long long)arg2;
- (double)tableView:(id)arg1 heightForRowAtIndexPath:(id)arg2;
- (id)tableView:(id)arg1 cellForRowAtIndexPath:(id)arg2;
- (id)menuForDownloadCell:(id)arg1;
- (id)menuForCellAtIndexPath:(id)arg1;
- (id)tableView:(id)arg1 contextMenuConfigurationForRowAtIndexPath:(id)arg2 point:(struct CGPoint)arg3;
- (void)tableView:(id)arg1 didSelectRowAtIndexPath:(id)arg2;
- (void)controllerWillChangeContent:(id)arg1;
- (void)controller:(id)arg1 didChangeSection:(id)arg2 atIndex:(unsigned long long)arg3 forChangeType:(unsigned long long)arg4;
- (void)controller:(id)arg1 didChangeObject:(id)arg2 atIndexPath:(id)arg3 forChangeType:(unsigned long long)arg4 newIndexPath:(id)arg5;
- (void)controllerDidChangeContent:(id)arg1;
- (void)reloadCellAtIndexPath:(id)arg1 withTask:(id)arg2;
- (void)reloadCellForTask:(id)arg1 withTask:(BOOL)arg2;
- (void)downloadManager:(id)arg1 didUpdateProgress:(id)arg2 forTask:(id)arg3;
- (void)downloadManager:(id)arg1 didStartTask:(id)arg2;
- (void)downloadManager:(id)arg1 didFinishTask:(id)arg2 error:(id)arg3;
- (id)indexPathForDownload:(id)arg1;
- (void)showDeleteWithMediaConfirmationForDownload:(id)arg1 isVault:(BOOL)arg2;
- (void)dealloc;
- (id)tableView;
- (void)setTableView:(id)arg1;
- (id)fetchedResultsController;
- (void)setFetchedResultsController:(id)arg1;
- (id)taskProgressMap;
- (void)setTaskProgressMap:(id)arg1;
- (id)dateFormatter;
- (void)setDateFormatter:(id)arg1;
- (id)toggleBannerButton;
- (void)setToggleBannerButton:(id)arg1;
- (void).cxx_destruct;

@end
