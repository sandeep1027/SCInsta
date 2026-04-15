@interface AFImageDownloader : NSObject

@property (strong, nonatomic) NSObject<OS_dispatch_queue> * synchronizationQueue;
@property (strong, nonatomic) NSObject<OS_dispatch_queue> * responseQueue;
@property (nonatomic) long long maximumActiveDownloads;
@property (nonatomic) long long activeRequestCount;
@property (strong, nonatomic) NSMutableArray * queuedMergedTasks;
@property (strong, nonatomic) NSMutableDictionary * mergedTasks;
@property (strong, nonatomic) id<AFImageRequestCache> imageCache;
@property (strong, nonatomic) AFHTTPSessionManager * sessionManager;
@property (nonatomic) long long downloadPrioritization;

{
    id<AFImageRequestCache> _imageCache;
    AFHTTPSessionManager * _sessionManager;
    long long _downloadPrioritization;
    NSObject<OS_dispatch_queue> * _synchronizationQueue;
    NSObject<OS_dispatch_queue> * _responseQueue;
    long long _maximumActiveDownloads;
    long long _activeRequestCount;
    NSMutableArray * _queuedMergedTasks;
    NSMutableDictionary * _mergedTasks;
}

+ (id)defaultURLCache;
+ (id)defaultURLSessionConfiguration;
+ (id)defaultInstance;
- (id)init;
- (id)initWithSessionConfiguration:(id)arg1;
- (id)initWithSessionManager:(id)arg1 downloadPrioritization:(long long)arg2 maximumActiveDownloads:(long long)arg3 imageCache:(id)arg4;
- (id)downloadImageForURLRequest:(id)arg1 success:(id /* block */)arg2 failure:(id /* block */)arg3;
- (id)downloadImageForURLRequest:(id)arg1 withReceiptID:(id)arg2 success:(id /* block */)arg3 failure:(id /* block */)arg4;
- (void)cancelTaskForImageDownloadReceipt:(id)arg1;
- (id)safelyRemoveMergedTaskWithURLIdentifier:(id)arg1;
- (id)removeMergedTaskWithURLIdentifier:(id)arg1;
- (void)safelyDecrementActiveTaskCount;
- (void)safelyStartNextTaskIfNecessary;
- (void)startMergedTask:(id)arg1;
- (void)enqueueMergedTask:(id)arg1;
- (id)dequeueMergedTask;
- (BOOL)isActiveRequestCountBelowMaximumLimit;
- (id)safelyGetMergedTask:(id)arg1;
- (id)imageCache;
- (void)setImageCache:(id)arg1;
- (id)sessionManager;
- (void)setSessionManager:(id)arg1;
- (long long)downloadPrioritization;
- (void)setDownloadPrioritization:(long long)arg1;
- (id)synchronizationQueue;
- (void)setSynchronizationQueue:(id)arg1;
- (id)responseQueue;
- (void)setResponseQueue:(id)arg1;
- (long long)maximumActiveDownloads;
- (void)setMaximumActiveDownloads:(long long)arg1;
- (long long)activeRequestCount;
- (void)setActiveRequestCount:(long long)arg1;
- (id)queuedMergedTasks;
- (void)setQueuedMergedTasks:(id)arg1;
- (id)mergedTasks;
- (void)setMergedTasks:(id)arg1;
- (void).cxx_destruct;

@end
