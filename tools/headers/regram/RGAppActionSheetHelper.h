@interface RGAppActionSheetHelper : NSObject

@property (strong, nonatomic) IGDirectNotesTrayUserViewModel * longPressDirectNoteViewModel;
@property (strong, nonatomic) IGStoryTrayCell * longPressTrayCell;

{
    IGDirectNotesTrayUserViewModel * _longPressDirectNoteViewModel;
    IGStoryTrayCell * _longPressTrayCell;
}

+ (id)sharedInstance;
+ (id)actionsForDirectNotesUserViewModel:(id)arg1;
+ (id)actionForStorySeenListsWithActionsController:(id)arg1;
+ (id)actionsForStoriesTrayCell:(id)arg1;
+ (id)actionWithTitle:(id)arg1 subtitle:(id)arg2 style:(long long)arg3 handler:(id /* block */)arg4;
- (id)actionsFromInitWithActions:(id)arg1;
- (id)actionsFromSheetActions:(id)arg1 actionSheetController:(id)arg2;
- (id)longPressDirectNoteViewModel;
- (void)setLongPressDirectNoteViewModel:(id)arg1;
- (id)longPressTrayCell;
- (void)setLongPressTrayCell:(id)arg1;
- (void).cxx_destruct;

@end
