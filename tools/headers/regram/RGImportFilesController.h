@interface RGImportFilesController : NSObject <UIDocumentPickerDelegate>

@property (copy, nonatomic) id /* block */ completionBlock;
@property (strong, nonatomic) UIDocumentPickerViewController * documentPicker;
@property (copy, nonatomic) id /* block */ configurationBlock;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    id /* block */ _configurationBlock;
    id /* block */ _completionBlock;
    UIDocumentPickerViewController * _documentPicker;
}

- (id)initWithDocumentTypes:(id)arg1 configurationHandler:(id /* block */)arg2;
- (void)presentFilesPickerFromController:(id)arg1 completion:(id /* block */)arg2;
- (void)documentPickerWasCancelled:(id)arg1;
- (void)documentPicker:(id)arg1 didPickDocumentsAtURLs:(id)arg2;
- (id /* block */)configurationBlock;
- (void)setConfigurationBlock:(id /* block */)arg1;
- (id /* block */)completionBlock;
- (void)setCompletionBlock:(id /* block */)arg1;
- (id)documentPicker;
- (void)setDocumentPicker:(id)arg1;
- (void).cxx_destruct;

@end
