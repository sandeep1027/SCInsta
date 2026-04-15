@interface SDWebImageManager : NSObject

@property (strong, nonatomic) SDImageCache * imageCache;
@property (strong, nonatomic) id<SDImageLoader> imageLoader;
@property (strong, nonatomic) NSMutableSet * failedURLs;
@property (strong, nonatomic) NSMutableSet * runningOperations;
@property (weak, nonatomic) id<SDWebImageManagerDelegate> delegate;
@property (strong, nonatomic) id<SDImageTransformer> transformer;
@property (strong, nonatomic) id<SDWebImageCacheKeyFilter> cacheKeyFilter;
@property (strong, nonatomic) id<SDWebImageCacheSerializer> cacheSerializer;
@property (strong, nonatomic) id<SDWebImageOptionsProcessor> optionsProcessor;
@property (readonly, nonatomic) BOOL running;

{
    struct os_unfair_lock_s _failedURLsLock;
    struct os_unfair_lock_s _runningOperationsLock;
    id<SDWebImageManagerDelegate> _delegate;
    SDImageCache * _imageCache;
    id<SDImageLoader> _imageLoader;
    id<SDImageTransformer> _transformer;
    id<SDWebImageCacheKeyFilter> _cacheKeyFilter;
    id<SDWebImageCacheSerializer> _cacheSerializer;
    id<SDWebImageOptionsProcessor> _optionsProcessor;
    NSMutableSet * _failedURLs;
    NSMutableSet * _runningOperations;
}

+ (id)defaultImageCache;
+ (void)setDefaultImageCache:(id)arg1;
+ (id)defaultImageLoader;
+ (void)setDefaultImageLoader:(id)arg1;
+ (id)sharedManager;
- (id)init;
- (id)initWithCache:(id)arg1 loader:(id)arg2;
- (id)cacheKeyForURL:(id)arg1;
- (id)originalCacheKeyForURL:(id)arg1 context:(id)arg2;
- (id)cacheKeyForURL:(id)arg1 context:(id)arg2;
- (id)loadImageWithURL:(id)arg1 options:(unsigned long long)arg2 progress:(id /* block */)arg3 completed:(id /* block */)arg4;
- (id)loadImageWithURL:(id)arg1 options:(unsigned long long)arg2 context:(id)arg3 progress:(id /* block */)arg4 completed:(id /* block */)arg5;
- (void)cancelAll;
- (BOOL)isRunning;
- (void)removeFailedURL:(id)arg1;
- (void)removeAllFailedURLs;
- (void)callCacheProcessForOperation:(id)arg1 url:(id)arg2 options:(unsigned long long)arg3 context:(id)arg4 progress:(id /* block */)arg5 completed:(id /* block */)arg6;
- (void)callOriginalCacheProcessForOperation:(id)arg1 url:(id)arg2 options:(unsigned long long)arg3 context:(id)arg4 progress:(id /* block */)arg5 completed:(id /* block */)arg6;
- (void)callDownloadProcessForOperation:(id)arg1 url:(id)arg2 options:(unsigned long long)arg3 context:(id)arg4 cachedImage:(id)arg5 cachedData:(id)arg6 cacheType:(long long)arg7 progress:(id /* block */)arg8 completed:(id /* block */)arg9;
- (void)callTransformProcessForOperation:(id)arg1 url:(id)arg2 options:(unsigned long long)arg3 context:(id)arg4 originalImage:(id)arg5 originalData:(id)arg6 cacheType:(long long)arg7 finished:(BOOL)arg8 completed:(id /* block */)arg9;
- (void)callStoreOriginCacheProcessForOperation:(id)arg1 url:(id)arg2 options:(unsigned long long)arg3 context:(id)arg4 originalImage:(id)arg5 cacheImage:(id)arg6 originalData:(id)arg7 cacheData:(id)arg8 cacheType:(long long)arg9 finished:(BOOL)arg10 completed:(id /* block */)arg11;
- (void)callStoreCacheProcessForOperation:(id)arg1 url:(id)arg2 options:(unsigned long long)arg3 context:(id)arg4 image:(id)arg5 data:(id)arg6 cacheType:(long long)arg7 finished:(BOOL)arg8 completed:(id /* block */)arg9;
- (void)safelyRemoveOperationFromRunning:(id)arg1;
- (void)storeImage:(id)arg1 imageData:(id)arg2 forKey:(id)arg3 options:(unsigned long long)arg4 context:(id)arg5 imageCache:(id)arg6 cacheType:(long long)arg7 finished:(BOOL)arg8 completion:(id /* block */)arg9;
- (void)callCompletionBlockForOperation:(id)arg1 completion:(id /* block */)arg2 error:(id)arg3 queue:(id)arg4 url:(id)arg5;
- (void)callCompletionBlockForOperation:(id)arg1 completion:(id /* block */)arg2 image:(id)arg3 data:(id)arg4 error:(id)arg5 cacheType:(long long)arg6 finished:(BOOL)arg7 queue:(id)arg8 url:(id)arg9;
- (BOOL)shouldBlockFailedURLWithURL:(id)arg1 error:(id)arg2 options:(unsigned long long)arg3 context:(id)arg4;
- (id)processedResultForURL:(id)arg1 options:(unsigned long long)arg2 context:(id)arg3;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (id)imageCache;
- (void)setImageCache:(id)arg1;
- (id)imageLoader;
- (void)setImageLoader:(id)arg1;
- (id)transformer;
- (void)setTransformer:(id)arg1;
- (id)cacheKeyFilter;
- (void)setCacheKeyFilter:(id)arg1;
- (id)cacheSerializer;
- (void)setCacheSerializer:(id)arg1;
- (id)optionsProcessor;
- (void)setOptionsProcessor:(id)arg1;
- (id)failedURLs;
- (void)setFailedURLs:(id)arg1;
- (id)runningOperations;
- (void)setRunningOperations:(id)arg1;
- (void).cxx_destruct;

@end
