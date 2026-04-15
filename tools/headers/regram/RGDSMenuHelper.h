@interface RGDSMenuHelper : NSObject <UIDocumentPickerDelegate>

@property (strong, nonatomic) RGImportFilesController * fileImportController;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    RGImportFilesController * _fileImportController;
}

+ (id)sharedInstance;
- (id)menuItemForStoryMediaItem:(id)arg1 dsmMenuProvider:(id /* block */)arg2;
- (id)itemsWithDSMenuItems:(id)arg1 dsmMenuProvider:(id /* block */)arg2;
- (id)threadViewControllerFromMenuProvider:(id /* block */)arg1;
- (id)menuItemWithTitle:(id)arg1 image:(id)arg2 handler:(id /* block */)arg3;
- (id)prismElementWithTitle:(id)arg1 image:(id)arg2 handler:(id /* block */)arg3;
- (id)fileImportController;
- (void)setFileImportController:(id)arg1;
- (void).cxx_destruct;

@end
