@interface AFHTTPRequestSerializer : NSObject <AFURLRequestSerialization>

@property (strong, nonatomic) NSMutableSet * mutableObservedChangedKeyPaths;
@property (strong, nonatomic) NSMutableDictionary * mutableHTTPRequestHeaders;
@property (strong, nonatomic) NSObject<OS_dispatch_queue> * requestHeaderModificationQueue;
@property (nonatomic) unsigned long long queryStringSerializationStyle;
@property (copy, nonatomic) id /* block */ queryStringSerialization;
@property (nonatomic) unsigned long long stringEncoding;
@property (nonatomic) BOOL allowsCellularAccess;
@property (nonatomic) unsigned long long cachePolicy;
@property (nonatomic) BOOL HTTPShouldHandleCookies;
@property (nonatomic) BOOL HTTPShouldUsePipelining;
@property (nonatomic) unsigned long long networkServiceType;
@property (nonatomic) double timeoutInterval;
@property (readonly, nonatomic) NSDictionary * HTTPRequestHeaders;
@property (strong, nonatomic) NSSet * HTTPMethodsEncodingParametersInURI;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    BOOL _allowsCellularAccess;
    BOOL _HTTPShouldHandleCookies;
    BOOL _HTTPShouldUsePipelining;
    unsigned long long _stringEncoding;
    unsigned long long _cachePolicy;
    unsigned long long _networkServiceType;
    double _timeoutInterval;
    NSSet * _HTTPMethodsEncodingParametersInURI;
    NSMutableSet * _mutableObservedChangedKeyPaths;
    NSMutableDictionary * _mutableHTTPRequestHeaders;
    NSObject<OS_dispatch_queue> * _requestHeaderModificationQueue;
    unsigned long long _queryStringSerializationStyle;
    id /* block */ _queryStringSerialization;
}

+ (id)serializer;
+ (BOOL)automaticallyNotifiesObserversForKey:(id)arg1;
+ (BOOL)supportsSecureCoding;
- (id)init;
- (void)dealloc;
- (void)setAllowsCellularAccess:(BOOL)arg1;
- (void)setCachePolicy:(unsigned long long)arg1;
- (void)setHTTPShouldHandleCookies:(BOOL)arg1;
- (void)setHTTPShouldUsePipelining:(BOOL)arg1;
- (void)setNetworkServiceType:(unsigned long long)arg1;
- (void)setTimeoutInterval:(double)arg1;
- (id)HTTPRequestHeaders;
- (void)setValue:(id)arg1 forHTTPHeaderField:(id)arg2;
- (id)valueForHTTPHeaderField:(id)arg1;
- (void)setAuthorizationHeaderFieldWithUsername:(id)arg1 password:(id)arg2;
- (void)clearAuthorizationHeader;
- (void)setQueryStringSerializationWithStyle:(unsigned long long)arg1;
- (void)setQueryStringSerializationWithBlock:(id /* block */)arg1;
- (id)requestWithMethod:(id)arg1 URLString:(id)arg2 parameters:(id)arg3 error:(id *)arg4;
- (id)multipartFormRequestWithMethod:(id)arg1 URLString:(id)arg2 parameters:(id)arg3 constructingBodyWithBlock:(id /* block */)arg4 error:(id *)arg5;
- (id)requestWithMultipartFormRequest:(id)arg1 writingStreamContentsToFile:(id)arg2 completionHandler:(id /* block */)arg3;
- (id)requestBySerializingRequest:(id)arg1 withParameters:(id)arg2 error:(id *)arg3;
- (void)observeValueForKeyPath:(id)arg1 ofObject:(id)arg2 change:(id)arg3 context:(void *)arg4;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)copyWithZone:(struct _NSZone *)arg1;
- (unsigned long long)stringEncoding;
- (void)setStringEncoding:(unsigned long long)arg1;
- (BOOL)allowsCellularAccess;
- (unsigned long long)cachePolicy;
- (BOOL)HTTPShouldHandleCookies;
- (BOOL)HTTPShouldUsePipelining;
- (unsigned long long)networkServiceType;
- (double)timeoutInterval;
- (id)HTTPMethodsEncodingParametersInURI;
- (void)setHTTPMethodsEncodingParametersInURI:(id)arg1;
- (id)mutableObservedChangedKeyPaths;
- (void)setMutableObservedChangedKeyPaths:(id)arg1;
- (id)mutableHTTPRequestHeaders;
- (void)setMutableHTTPRequestHeaders:(id)arg1;
- (id)requestHeaderModificationQueue;
- (void)setRequestHeaderModificationQueue:(id)arg1;
- (unsigned long long)queryStringSerializationStyle;
- (void)setQueryStringSerializationStyle:(unsigned long long)arg1;
- (id /* block */)queryStringSerialization;
- (void)setQueryStringSerialization:(id /* block */)arg1;
- (void).cxx_destruct;

@end
