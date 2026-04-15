@interface RGRelationUpdatesDebugViewController : NSObject <NSFetchedResultsControllerDelegate>

@property (strong, nonatomic) NSPredicate * predicate;
@property (strong, nonatomic) NSFetchedResultsController * fetchedResultsController;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    NSPredicate * _predicate;
    NSFetchedResultsController * _fetchedResultsController;
}

- (id)initWithType:(short)arg1;
- (void)viewDidLoad;
- (double)tableView:(id)arg1 heightForRowAtIndexPath:(id)arg2;
- (long long)numberOfSectionsInTableView:(id)arg1;
- (long long)tableView:(id)arg1 numberOfRowsInSection:(long long)arg2;
- (id)tableView:(id)arg1 cellForRowAtIndexPath:(id)arg2;
- (void)tableView:(id)arg1 didSelectRowAtIndexPath:(id)arg2;
- (id)predicate;
- (void)setPredicate:(id)arg1;
- (id)fetchedResultsController;
- (void)setFetchedResultsController:(id)arg1;
- (void).cxx_destruct;

@end
