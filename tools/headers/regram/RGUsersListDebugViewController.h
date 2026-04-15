@interface RGUsersListDebugViewController : NSObject <NSFetchedResultsControllerDelegate>

@property (strong, nonatomic) NSFetchedResultsController * fetchedResultsController;
@property (strong, nonatomic) NSPredicate * usersPredicate;
@property (strong, nonatomic) NSString * pageTitle;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    NSFetchedResultsController * _fetchedResultsController;
    NSPredicate * _usersPredicate;
    NSString * _pageTitle;
}

- (id)initWithTitle:(id)arg1 predicate:(id)arg2;
- (void)viewDidLoad;
- (double)tableView:(id)arg1 heightForRowAtIndexPath:(id)arg2;
- (long long)numberOfSectionsInTableView:(id)arg1;
- (long long)tableView:(id)arg1 numberOfRowsInSection:(long long)arg2;
- (id)tableView:(id)arg1 cellForRowAtIndexPath:(id)arg2;
- (void)tableView:(id)arg1 didSelectRowAtIndexPath:(id)arg2;
- (void)controllerWillChangeContent:(id)arg1;
- (void)controller:(id)arg1 didChangeSection:(id)arg2 atIndex:(unsigned long long)arg3 forChangeType:(unsigned long long)arg4;
- (void)controller:(id)arg1 didChangeObject:(id)arg2 atIndexPath:(id)arg3 forChangeType:(unsigned long long)arg4 newIndexPath:(id)arg5;
- (void)controllerDidChangeContent:(id)arg1;
- (id)fetchedResultsController;
- (void)setFetchedResultsController:(id)arg1;
- (id)usersPredicate;
- (void)setUsersPredicate:(id)arg1;
- (id)pageTitle;
- (void)setPageTitle:(id)arg1;
- (void).cxx_destruct;

@end
