@interface RGEditActionsListViewController : NSObject <UITableViewDragDelegate, UITableViewDropDelegate>

@property (copy, nonatomic) id /* block */ saveHandler;
@property (nonatomic) long long source;
@property (strong, nonatomic) NSArray * defaultActions;
@property (strong, nonatomic) NSString * defaultActionIdentifier;
@property (strong, nonatomic) NSMutableArray * unassignedActions;
@property (strong, nonatomic) NSMutableArray * sections;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    id /* block */ _saveHandler;
    long long _source;
    NSArray * _defaultActions;
    NSString * _defaultActionIdentifier;
    NSMutableArray * _unassignedActions;
    NSMutableArray * _sections;
}

- (id)initWithDefaultActions:(id)arg1 currentActions:(id)arg2 defaultAction:(id)arg3 source:(long long)arg4 saveHandler:(id /* block */)arg5;
- (void)viewDidLoad;
- (void)cancelPressed;
- (void)savePressed;
- (void)deleteSection:(id)arg1;
- (BOOL)isManageSection:(long long)arg1;
- (BOOL)isUnassignedSection:(long long)arg1;
- (long long)indexForUnassignedSection;
- (id)actionsSectionAtIndex:(long long)arg1;
- (BOOL)removeActionsSectionAtIndex:(long long)arg1;
- (BOOL)isManageSectionIndexPath:(id)arg1;
- (id)actionsSectionAtIndexPath:(id)arg1;
- (id)actionAtIndexPath:(id)arg1;
- (long long)numberOfSectionsInTableView:(id)arg1;
- (long long)tableView:(id)arg1 numberOfRowsInSection:(long long)arg2;
- (id)tableView:(id)arg1 viewForHeaderInSection:(long long)arg2;
- (double)tableView:(id)arg1 heightForHeaderInSection:(long long)arg2;
- (id)tableView:(id)arg1 titleForFooterInSection:(long long)arg2;
- (id)tableView:(id)arg1 titleForHeaderInSection:(long long)arg2;
- (void)styleCell:(id)arg1;
- (id)tableView:(id)arg1 cellForRowAtIndexPath:(id)arg2;
- (void)tableView:(id)arg1 didSelectRowAtIndexPath:(id)arg2;
- (id)tableView:(id)arg1 itemsForBeginningDragSession:(id)arg2 atIndexPath:(id)arg3;
- (id)tableView:(id)arg1 dropSessionDidUpdate:(id)arg2 withDestinationIndexPath:(id)arg3;
- (void)tableView:(id)arg1 performDropWithCoordinator:(id)arg2;
- (id)tableView:(id)arg1 trailingSwipeActionsConfigurationForRowAtIndexPath:(id)arg2;
- (void)editSection:(id)arg1;
- (void)moveSectionUp:(id)arg1;
- (void)moveSectionDown:(id)arg1;
- (void)promptNewSection:(id)arg1;
- (void)resetToDefault:(id)arg1;
- (id /* block */)saveHandler;
- (void)setSaveHandler:(id /* block */)arg1;
- (long long)source;
- (void)setSource:(long long)arg1;
- (id)defaultActions;
- (void)setDefaultActions:(id)arg1;
- (id)defaultActionIdentifier;
- (void)setDefaultActionIdentifier:(id)arg1;
- (id)unassignedActions;
- (void)setUnassignedActions:(id)arg1;
- (id)sections;
- (void)setSections:(id)arg1;
- (void).cxx_destruct;

@end
