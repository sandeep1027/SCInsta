@interface RGImageQuickLookPresenter : NSObject <QLPreviewControllerDataSource>

@property (strong, nonatomic) NSURL * currentImageURL;
@property (strong, nonatomic) NSArray * fileURLs;

{
    NSURL * _currentImageURL;
    NSArray * _fileURLs;
}

+ (void)presentImageWithURL:(id)arg1 fromViewController:(id)arg2;
+ (void)presentFileURLs:(id)arg1 fromViewController:(id)arg2;
+ (id)sharedManager;
- (long long)numberOfPreviewItemsInPreviewController:(id)arg1;
- (id)previewController:(id)arg1 previewItemAtIndex:(long long)arg2;
- (id)currentImageURL;
- (void)setCurrentImageURL:(id)arg1;
- (id)fileURLs;
- (void)setFileURLs:(id)arg1;
- (void).cxx_destruct;

@end
