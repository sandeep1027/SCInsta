@interface RGVideoLibraryImport : NSObject <PHPickerViewControllerDelegate>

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
- (void)picker:(id)arg1 didFinishPicking:(id)arg2;
- (void)exportVideoWithAsset:(id)arg1 completion:(id /* block */)arg2;
- (id)errorWithMessage:(id)arg1;
- (id /* block */)completionBlock;
- (void)setCompletionBlock:(id /* block */)arg1;
- (void).cxx_destruct;

@end
