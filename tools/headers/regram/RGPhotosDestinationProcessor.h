@interface RGPhotosDestinationProcessor : NSObject <RGDownloadDestinationProcessor>

@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

+ (id)title;
+ (id)runningLabel;
+ (id)completedLabel;
+ (id)failedLabel;
+ (void)openInPhotosForDownload:(id)arg1 fromViewController:(id)arg2;
- (void)processItems:(id)arg1 forDownload:(id)arg2 completion:(id /* block */)arg3;

@end
