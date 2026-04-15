@interface SDWebImageDownloader : NSObject <SDImageLoader, NSURLSessionTaskDelegate, NSURLSessionDataDelegate>

@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;
@property (strong, nonatomic) NSOperationQueue * downloadQueue;
@property (strong, nonatomic) NSMutableDictionary * URLOperations;
@property (strong, nonatomic) NSMutableDictionary * HTTPHeaders;
@property (strong, nonatomic) NSURLSession * session;
@property (readonly, copy, nonatomic) SDWebImageDownloaderConfig * config;
@property (strong, nonatomic) id<SDWebImageDownloaderRequestModifier> requestModifier;
@property (strong, nonatomic) id<SDWebImageDownloaderResponseModifier> responseModifier;
@property (strong, nonatomic) id<SDWebImageDownloaderDecryptor> decryptor;
@property (readonly, nonatomic) NSURLSessionConfiguration * sessionConfiguration;
@property (nonatomic) BOOL suspended;
@property (readonly, nonatomic) unsigned long long currentDownloadCount;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    struct os_unfair_lock_s _HTTPHeadersLock;
    struct os_unfair_lock_s _operationsLock;
    SDWebImageDownloaderConfig * _config;
    id<SDWebImageDownloaderRequestModifier> _requestModifier;
    id<SDWebImageDownloaderResponseModifier> _responseModifier;
    id<SDWebImageDownloaderDecryptor> _decryptor;
    NSOperationQueue * _downloadQueue;
    NSMutableDictionary * _URLOperations;
    NSMutableDictionary * _HTTPHeaders;
    NSURLSession * _session;
}

+ (void)initialize;
+ (id)sharedDownloader;
+ (unsigned long long)imageOptionsFromDownloaderOptions:(unsigned long long)arg1;
- (BOOL)canRequestImageForURL:(id)arg1;
- (BOOL)canRequestImageForURL:(id)arg1 options:(unsigned long long)arg2 context:(id)arg3;
- (id)requestImageWithURL:(id)arg1 options:(unsigned long long)arg2 context:(id)arg3 progress:(id /* block */)arg4 completed:(id /* block */)arg5;
- (BOOL)shouldBlockFailedURLWithURL:(id)arg1 error:(id)arg2;
- (BOOL)shouldBlockFailedURLWithURL:(id)arg1 error:(id)arg2 options:(unsigned long long)arg3 context:(id)arg4;
- (id)init;
- (id)initWithConfig:(id)arg1;
- (void)dealloc;
- (void)invalidateSessionAndCancel:(BOOL)arg1;
- (void)setValue:(id)arg1 forHTTPHeaderField:(id)arg2;
- (id)valueForHTTPHeaderField:(id)arg1;
- (id)downloadImageWithURL:(id)arg1 completed:(id /* block */)arg2;
- (id)downloadImageWithURL:(id)arg1 options:(unsigned long long)arg2 progress:(id /* block */)arg3 completed:(id /* block */)arg4;
- (id)downloadImageWithURL:(id)arg1 options:(unsigned long long)arg2 context:(id)arg3 progress:(id /* block */)arg4 completed:(id /* block */)arg5;
- (id)createDownloaderOperationWithUrl:(id)arg1 options:(unsigned long long)arg2 context:(id)arg3;
- (void)cancelAllDownloads;
- (BOOL)isSuspended;
- (void)setSuspended:(BOOL)arg1;
- (unsigned long long)currentDownloadCount;
- (id)sessionConfiguration;
- (void)observeValueForKeyPath:(id)arg1 ofObject:(id)arg2 change:(id)arg3 context:(void *)arg4;
- (id)operationWithTask:(id)arg1;
- (void)URLSession:(id)arg1 dataTask:(id)arg2 didReceiveResponse:(id)arg3 completionHandler:(id /* block */)arg4;
- (void)URLSession:(id)arg1 dataTask:(id)arg2 didReceiveData:(id)arg3;
- (void)URLSession:(id)arg1 dataTask:(id)arg2 willCacheResponse:(id)arg3 completionHandler:(id /* block */)arg4;
- (void)URLSession:(id)arg1 task:(id)arg2 didCompleteWithError:(id)arg3;
- (void)URLSession:(id)arg1 task:(id)arg2 willPerformHTTPRedirection:(id)arg3 newRequest:(id)arg4 completionHandler:(id /* block */)arg5;
- (void)URLSession:(id)arg1 task:(id)arg2 didReceiveChallenge:(id)arg3 completionHandler:(id /* block */)arg4;
- (void)URLSession:(id)arg1 task:(id)arg2 didFinishCollectingMetrics:(id)arg3;
- (id)config;
- (id)requestModifier;
- (void)setRequestModifier:(id)arg1;
- (id)responseModifier;
- (void)setResponseModifier:(id)arg1;
- (id)decryptor;
- (void)setDecryptor:(id)arg1;
- (id)downloadQueue;
- (void)setDownloadQueue:(id)arg1;
- (id)URLOperations;
- (void)setURLOperations:(id)arg1;
- (id)HTTPHeaders;
- (void)setHTTPHeaders:(id)arg1;
- (id)session;
- (void)setSession:(id)arg1;
- (void).cxx_destruct;

@end
