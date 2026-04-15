@interface SDWebImagePrefetcher : NSObject

@property (strong, nonatomic) SDWebImageManager * manager;
@property (strong) NSMutableSet * runningTokens;
@property (strong, nonatomic) NSOperationQueue * prefetchQueue;
@property (strong, nonatomic) SDCallbackQueue * callbackQueue;
@property (nonatomic) unsigned long long maxConcurrentPrefetchCount;
@property (nonatomic) unsigned long long options;
@property (copy, nonatomic) NSDictionary * context;
@property (strong, nonatomic) NSObject<OS_dispatch_queue> * delegateQueue;
@property (weak, nonatomic) id<SDWebImagePrefetcherDelegate> delegate;

{
    SDWebImageManager * _manager;
    unsigned long long _options;
    NSDictionary * _context;
    id<SDWebImagePrefetcherDelegate> _delegate;
    NSMutableSet * _runningTokens;
    NSOperationQueue * _prefetchQueue;
    SDCallbackQueue * _callbackQueue;
}

+ (id)sharedImagePrefetcher;
- (id)init;
- (id)initWithImageManager:(id)arg1;
- (void)setMaxConcurrentPrefetchCount:(unsigned long long)arg1;
- (unsigned long long)maxConcurrentPrefetchCount;
- (void)setDelegateQueue:(id)arg1;
- (id)delegateQueue;
- (id)prefetchURLs:(id)arg1;
- (id)prefetchURLs:(id)arg1 progress:(id /* block */)arg2 completed:(id /* block */)arg3;
- (id)prefetchURLs:(id)arg1 options:(unsigned long long)arg2 context:(id)arg3 progress:(id /* block */)arg4 completed:(id /* block */)arg5;
- (void)startPrefetchWithToken:(id)arg1;
- (void)cancelPrefetching;
- (void)callProgressBlockForToken:(id)arg1 imageURL:(id)arg2;
- (void)callCompletionBlockForToken:(id)arg1;
- (unsigned long long)tokenTotalCount;
- (unsigned long long)tokenSkippedCount;
- (unsigned long long)tokenFinishedCount;
- (void)addRunningToken:(id)arg1;
- (void)removeRunningToken:(id)arg1;
- (unsigned long long)countOfRunningTokens;
- (id)manager;
- (void)setManager:(id)arg1;
- (unsigned long long)options;
- (void)setOptions:(unsigned long long)arg1;
- (id)context;
- (void)setContext:(id)arg1;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (id)runningTokens;
- (void)setRunningTokens:(id)arg1;
- (id)prefetchQueue;
- (void)setPrefetchQueue:(id)arg1;
- (id)callbackQueue;
- (void)setCallbackQueue:(id)arg1;
- (void).cxx_destruct;

@end
