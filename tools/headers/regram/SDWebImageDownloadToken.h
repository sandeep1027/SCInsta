@interface SDWebImageDownloadToken : NSObject <SDWebImageOperation>

@property (strong, nonatomic) NSURL * url;
@property (strong, nonatomic) NSURLRequest * request;
@property (strong, nonatomic) NSURLResponse * response;
@property (strong, nonatomic) NSURLSessionTaskMetrics * metrics;
@property (weak, nonatomic) id downloadOperationCancelToken;
@property (weak, nonatomic) NSOperation<SDWebImageDownloaderOperation> * downloadOperation;
@property (nonatomic) BOOL cancelled;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    BOOL _cancelled;
    NSURL * _url;
    NSURLRequest * _request;
    NSURLResponse * _response;
    NSURLSessionTaskMetrics * _metrics;
    id _downloadOperationCancelToken;
    NSOperation<SDWebImageDownloaderOperation> * _downloadOperation;
}

- (void)dealloc;
- (id)initWithDownloadOperation:(id)arg1;
- (void)downloadDidReceiveResponse:(id)arg1;
- (void)downloadDidStop:(id)arg1;
- (void)cancel;
- (id)url;
- (void)setUrl:(id)arg1;
- (id)request;
- (void)setRequest:(id)arg1;
- (id)response;
- (void)setResponse:(id)arg1;
- (id)metrics;
- (void)setMetrics:(id)arg1;
- (id)downloadOperationCancelToken;
- (void)setDownloadOperationCancelToken:(id)arg1;
- (id)downloadOperation;
- (void)setDownloadOperation:(id)arg1;
- (BOOL)isCancelled;
- (void)setCancelled:(BOOL)arg1;
- (void).cxx_destruct;

@end
