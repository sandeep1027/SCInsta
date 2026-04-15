@interface MSACHttpIngestion : NSObject <MSACIngestionProtocol, MSACHttpClientDelegate>

@property (readonly, nonatomic) long long maxNumberOfConnections;
@property (strong, nonatomic) NSArray * callsRetryIntervals;
@property (nonatomic) BOOL enabled;
@property (copy, nonatomic) NSString * baseURL;
@property (copy, nonatomic) NSString * apiPath;
@property (strong, nonatomic) NSURL * sendURL;
@property (strong, nonatomic) NSDictionary * httpHeaders;
@property (strong, nonatomic) id<MSACHttpClientProtocol> httpClient;
@property (readonly, nonatomic) BOOL readyToSend;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    BOOL _enabled;
    NSString * _baseURL;
    NSString * _apiPath;
    NSURL * _sendURL;
    NSDictionary * _httpHeaders;
    id<MSACHttpClientProtocol> _httpClient;
    long long _maxNumberOfConnections;
    NSArray * _callsRetryIntervals;
}

+ (id)eTagFromResponse:(id)arg1;
- (id)initWithHttpClient:(id)arg1 baseUrl:(id)arg2 apiPath:(id)arg3 headers:(id)arg4 queryStrings:(id)arg5;
- (id)initWithHttpClient:(id)arg1 baseUrl:(id)arg2 apiPath:(id)arg3 headers:(id)arg4 queryStrings:(id)arg5 retryIntervals:(id)arg6;
- (id)initWithHttpClient:(id)arg1 baseUrl:(id)arg2 apiPath:(id)arg3 headers:(id)arg4 queryStrings:(id)arg5 retryIntervals:(id)arg6 maxNumberOfConnections:(long long)arg7;
- (BOOL)isReadyToSend;
- (void)sendAsync:(id)arg1 completionHandler:(id /* block */)arg2;
- (void)sendAsync:(id)arg1 eTag:(id)arg2 completionHandler:(id /* block */)arg3;
- (void)setEnabled:(BOOL)arg1 andDeleteDataOnDisabled:(BOOL)arg2;
- (BOOL)isEnabled;
- (id)buildURLWithBaseURL:(id)arg1 apiPath:(id)arg2 queryStrings:(id)arg3;
- (id)getHeadersWithData:(id)arg1 eTag:(id)arg2;
- (id)getPayloadWithData:(id)arg1;
- (id)obfuscateResponsePayload:(id)arg1;
- (id)getHttpMethod;
- (void)setBaseURL:(id)arg1;
- (void)sendAsync:(id)arg1 eTag:(id)arg2 callId:(id)arg3 completionHandler:(id /* block */)arg4;
- (void)printResponse:(id)arg1 body:(id)arg2 error:(id)arg3;
- (id)baseURL;
- (id)apiPath;
- (void)setApiPath:(id)arg1;
- (id)sendURL;
- (void)setSendURL:(id)arg1;
- (id)httpHeaders;
- (void)setHttpHeaders:(id)arg1;
- (id)httpClient;
- (void)setHttpClient:(id)arg1;
- (long long)maxNumberOfConnections;
- (id)callsRetryIntervals;
- (void)setCallsRetryIntervals:(id)arg1;
- (void)setEnabled:(BOOL)arg1;
- (void).cxx_destruct;

@end
