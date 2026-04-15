@interface AFURLSessionManagerTaskDelegate : NSObject <NSURLSessionTaskDelegate, NSURLSessionDataDelegate, NSURLSessionDownloadDelegate>

@property (weak, nonatomic) AFURLSessionManager * manager;
@property (strong, nonatomic) NSMutableData * mutableData;
@property (strong, nonatomic) NSProgress * uploadProgress;
@property (strong, nonatomic) NSProgress * downloadProgress;
@property (copy, nonatomic) NSURL * downloadFileURL;
@property (strong, nonatomic) NSURLSessionTaskMetrics * sessionTaskMetrics;
@property (copy, nonatomic) id /* block */ downloadTaskDidFinishDownloading;
@property (copy, nonatomic) id /* block */ uploadProgressBlock;
@property (copy, nonatomic) id /* block */ downloadProgressBlock;
@property (copy, nonatomic) id /* block */ completionHandler;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    AFURLSessionManager * _manager;
    NSMutableData * _mutableData;
    NSProgress * _uploadProgress;
    NSProgress * _downloadProgress;
    NSURL * _downloadFileURL;
    NSURLSessionTaskMetrics * _sessionTaskMetrics;
    id /* block */ _downloadTaskDidFinishDownloading;
    id /* block */ _uploadProgressBlock;
    id /* block */ _downloadProgressBlock;
    id /* block */ _completionHandler;
}

- (id)initWithTask:(id)arg1;
- (void)dealloc;
- (void)observeValueForKeyPath:(id)arg1 ofObject:(id)arg2 change:(id)arg3 context:(void *)arg4;
- (void)URLSession:(id)arg1 task:(id)arg2 didCompleteWithError:(id)arg3;
- (void)URLSession:(id)arg1 task:(id)arg2 didFinishCollectingMetrics:(id)arg3;
- (void)URLSession:(id)arg1 dataTask:(id)arg2 didReceiveData:(id)arg3;
- (void)URLSession:(id)arg1 task:(id)arg2 didSendBodyData:(long long)arg3 totalBytesSent:(long long)arg4 totalBytesExpectedToSend:(long long)arg5;
- (void)URLSession:(id)arg1 downloadTask:(id)arg2 didWriteData:(long long)arg3 totalBytesWritten:(long long)arg4 totalBytesExpectedToWrite:(long long)arg5;
- (void)URLSession:(id)arg1 downloadTask:(id)arg2 didResumeAtOffset:(long long)arg3 expectedTotalBytes:(long long)arg4;
- (void)URLSession:(id)arg1 downloadTask:(id)arg2 didFinishDownloadingToURL:(id)arg3;
- (id)manager;
- (void)setManager:(id)arg1;
- (id)mutableData;
- (void)setMutableData:(id)arg1;
- (id)uploadProgress;
- (void)setUploadProgress:(id)arg1;
- (id)downloadProgress;
- (void)setDownloadProgress:(id)arg1;
- (id)downloadFileURL;
- (void)setDownloadFileURL:(id)arg1;
- (id)sessionTaskMetrics;
- (void)setSessionTaskMetrics:(id)arg1;
- (id /* block */)downloadTaskDidFinishDownloading;
- (void)setDownloadTaskDidFinishDownloading:(id /* block */)arg1;
- (id /* block */)uploadProgressBlock;
- (void)setUploadProgressBlock:(id /* block */)arg1;
- (id /* block */)downloadProgressBlock;
- (void)setDownloadProgressBlock:(id /* block */)arg1;
- (id /* block */)completionHandler;
- (void)setCompletionHandler:(id /* block */)arg1;
- (void).cxx_destruct;

@end
