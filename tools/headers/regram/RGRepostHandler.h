@interface RGRepostHandler : NSObject

+ (void)handleRepostMedia:(id)arg1;
+ (void)handleRepostMedia:(id)arg1 itemIndex:(long long)arg2;
+ (void)handleRepostWithItem:(id)arg1;
+ (id)startDownloadItemAtURL:(id)arg1 destination:(id)arg2 progress:(id /* block */)arg3 completion:(id /* block */)arg4;
+ (id)fetchLastCreatedAssetWithType:(long long)arg1;

@end
