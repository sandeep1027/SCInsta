@interface FRLogsTableViewController : NSObject

@property (strong, nonatomic) NSMutableArray * logFiles;

{
    NSMutableArray * _logFiles;
}

- (void)viewDidLoad;
- (void)didTapCloseButton:(id)arg1;
- (void)didTapDeleteButton:(id)arg1;
- (void)reloadData;
- (void)didTapExportButton:(id)arg1;
- (long long)numberOfSectionsInTableView:(id)arg1;
- (long long)tableView:(id)arg1 numberOfRowsInSection:(long long)arg2;
- (id)tableView:(id)arg1 cellForRowAtIndexPath:(id)arg2;
- (void)tableView:(id)arg1 didSelectRowAtIndexPath:(id)arg2;
- (BOOL)tableView:(id)arg1 canEditRowAtIndexPath:(id)arg2;
- (void)tableView:(id)arg1 commitEditingStyle:(long long)arg2 forRowAtIndexPath:(id)arg3;
- (id)logFiles;
- (void)setLogFiles:(id)arg1;
- (void).cxx_destruct;

@end
