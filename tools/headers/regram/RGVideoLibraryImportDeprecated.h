@interface RGVideoLibraryImportDeprecated : NSObject <UINavigationControllerDelegate, UIImagePickerControllerDelegate>

@property (copy, nonatomic) id /* block */ completionBlock;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    id /* block */ _completionBlock;
}

+ (id)sharedInstance;
- (void)showImportFromController:(id)arg1 completion:(id /* block */)arg2;
- (void)imagePickerController:(id)arg1 didFinishPickingMediaWithInfo:(id)arg2;
- (void)imagePickerControllerDidCancel:(id)arg1;
- (id)errorWithMessage:(id)arg1;
- (id /* block */)completionBlock;
- (void)setCompletionBlock:(id /* block */)arg1;
- (void).cxx_destruct;

@end
