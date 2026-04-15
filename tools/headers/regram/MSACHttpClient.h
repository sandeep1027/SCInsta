@interface MSACHttpClient : NSObject <MSACHttpClientProtocol>

@property (strong, nonatomic) NSURLSession * session;
@property (strong, nonatomic) MSAC_Reachability * reachability;
@property (strong, nonatomic) NSMutableSet * pendingCalls;
@property (nonatomic) BOOL paused;
@property (nonatomic) BOOL enabled;
@property (strong, nonatomic) NSURLSessionConfiguration * sessionConfiguration;
@property (weak, nonatomic) id<MSACHttpClientDelegate> delegate;

{
    BOOL _paused;
    BOOL _enabled;
    id<MSACHttpClientDelegate> _delegate;
    NSURLSession * _session;
    MSAC_Reachability * _reachability;
    NSMutableSet * _pendingCalls;
    NSURLSessionConfiguration * _sessionConfiguration;
}

- (id)init;
- (id)initWithMaxHttpConnectionsPerHost:(long long)arg1;
- (id)initWithMaxHttpConnectionsPerHost:(id)arg1 reachability:(id)arg2;
- (void)sendAsync:(id)arg1 method:(id)arg2 headers:(id)arg3 data:(id)arg4 completionHandler:(id /* block */)arg5;
- (void)sendAsync:(id)arg1 method:(id)arg2 headers:(id)arg3 data:(id)arg4 retryIntervals:(id)arg5 compressionEnabled:(BOOL)arg6 completionHandler:(id /* block */)arg7;
- (void)sendCallAsync:(id)arg1;
- (void)requestCompletedWithHttpCall:(id)arg1 data:(id)arg2 response:(id)arg3 error:(id)arg4;
- (void)networkStateChanged:(id)arg1;
- (void)pause;
- (void)resume;
- (void)setEnabled:(BOOL)arg1 andDeleteDataOnDisabled:(BOOL)arg2;
- (void)dealloc;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (id)session;
- (void)setSession:(id)arg1;
- (id)reachability;
- (void)setReachability:(id)arg1;
- (id)pendingCalls;
- (void)setPendingCalls:(id)arg1;
- (BOOL)isPaused;
- (void)setPaused:(BOOL)arg1;
- (BOOL)isEnabled;
- (void)setEnabled:(BOOL)arg1;
- (id)sessionConfiguration;
- (void)setSessionConfiguration:(id)arg1;
- (void).cxx_destruct;

@end
