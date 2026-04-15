@interface SDWebImagePrefetchToken : NSObject <SDWebImageOperation>

@property (copy, nonatomic) NSArray * urls;
@property (strong, nonatomic) NSPointerArray * loadOperations;
@property (strong, nonatomic) NSPointerArray * prefetchOperations;
@property (weak, nonatomic) SDWebImagePrefetcher * prefetcher;
@property (nonatomic) unsigned long long options;
@property (copy, nonatomic) NSDictionary * context;
@property (copy, nonatomic) id /* block */ completionBlock;
@property (copy, nonatomic) id /* block */ progressBlock;
@property (readonly, nonatomic) BOOL cancelled;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    A _skippedCount;
    A _finishedCount;
    struct atomic_flag _isAllFinished;
    unsigned long long _totalCount;
    struct os_unfair_lock_s _prefetchOperationsLock;
    struct os_unfair_lock_s _loadOperationsLock;
    NSArray * _urls;
    NSPointerArray * _loadOperations;
    NSPointerArray * _prefetchOperations;
    SDWebImagePrefetcher * _prefetcher;
    unsigned long long _options;
    NSDictionary * _context;
    id /* block */ _completionBlock;
    id /* block */ _progressBlock;
}

- (id)init;
- (void)cancel;
- (id)urls;
- (void)setUrls:(id)arg1;
- (id)loadOperations;
- (void)setLoadOperations:(id)arg1;
- (id)prefetchOperations;
- (void)setPrefetchOperations:(id)arg1;
- (id)prefetcher;
- (void)setPrefetcher:(id)arg1;
- (unsigned long long)options;
- (void)setOptions:(unsigned long long)arg1;
- (id)context;
- (void)setContext:(id)arg1;
- (id /* block */)completionBlock;
- (void)setCompletionBlock:(id /* block */)arg1;
- (id /* block */)progressBlock;
- (void)setProgressBlock:(id /* block */)arg1;
- (void).cxx_destruct;

@end
