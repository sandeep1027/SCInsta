@interface RGFilesImportController : NSObject <UIDocumentPickerDelegate>

@property (copy, nonatomic) id /* block */ completionBlock;
@property (strong, nonatomic) UIDocumentPickerViewController * documentPickerController;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    id /* block */ _completionBlock;
    UIDocumentPickerViewController * _documentPickerController;
}

+ (id)sharedInstance;
+ (void)presentPickerForDocumentTypes:(id)arg1 completion:(id /* block */)arg2;
+ (void)presentPickerForDocumentTypes:(id)arg1 fromController:(id)arg2 completion:(id /* block */)arg3;
+ (void)presentPickerForDocumentTypes:(id)arg1 fromController:(id)arg2 configuration:(id /* block */)arg3 completion:(id /* block */)arg4;
- (void)documentPicker:(id)arg1 didPickDocumentsAtURLs:(id)arg2;
- (void)documentPickerWasCancelled:(id)arg1;
- (id /* block */)completionBlock;
- (void)setCompletionBlock:(id /* block */)arg1;
- (id)documentPickerController;
- (void)setDocumentPickerController:(id)arg1;
- (void).cxx_destruct;

@end
