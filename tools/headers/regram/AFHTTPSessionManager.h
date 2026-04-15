@interface AFHTTPSessionManager : AFURLSessionManager <NSSecureCoding, NSCopying>

@property (strong, nonatomic) NSURL * baseURL;
@property (strong, nonatomic) AFHTTPRequestSerializer<AFURLRequestSerialization> * requestSerializer;
@property (strong, nonatomic) AFHTTPResponseSerializer<AFURLResponseSerialization> * responseSerializer;
@property (strong, nonatomic) AFSecurityPolicy * securityPolicy;

{
    NSURL * _baseURL;
    AFHTTPRequestSerializer<AFURLRequestSerialization> * _requestSerializer;
}

+ (id)manager;
+ (BOOL)supportsSecureCoding;
- (id)init;
- (id)initWithBaseURL:(id)arg1;
- (id)initWithSessionConfiguration:(id)arg1;
- (id)initWithBaseURL:(id)arg1 sessionConfiguration:(id)arg2;
- (void)setRequestSerializer:(id)arg1;
- (void)setResponseSerializer:(id)arg1;
- (void)setSecurityPolicy:(id)arg1;
- (id)GET:(id)arg1 parameters:(id)arg2 headers:(id)arg3 progress:(id /* block */)arg4 success:(id /* block */)arg5 failure:(id /* block */)arg6;
- (id)HEAD:(id)arg1 parameters:(id)arg2 headers:(id)arg3 success:(id /* block */)arg4 failure:(id /* block */)arg5;
- (id)POST:(id)arg1 parameters:(id)arg2 headers:(id)arg3 progress:(id /* block */)arg4 success:(id /* block */)arg5 failure:(id /* block */)arg6;
- (id)POST:(id)arg1 parameters:(id)arg2 headers:(id)arg3 constructingBodyWithBlock:(id /* block */)arg4 progress:(id /* block */)arg5 success:(id /* block */)arg6 failure:(id /* block */)arg7;
- (id)PUT:(id)arg1 parameters:(id)arg2 headers:(id)arg3 success:(id /* block */)arg4 failure:(id /* block */)arg5;
- (id)PATCH:(id)arg1 parameters:(id)arg2 headers:(id)arg3 success:(id /* block */)arg4 failure:(id /* block */)arg5;
- (id)DELETE:(id)arg1 parameters:(id)arg2 headers:(id)arg3 success:(id /* block */)arg4 failure:(id /* block */)arg5;
- (id)dataTaskWithHTTPMethod:(id)arg1 URLString:(id)arg2 parameters:(id)arg3 headers:(id)arg4 uploadProgress:(id /* block */)arg5 downloadProgress:(id /* block */)arg6 success:(id /* block */)arg7 failure:(id /* block */)arg8;
- (id)description;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)copyWithZone:(struct _NSZone *)arg1;
- (id)baseURL;
- (void)setBaseURL:(id)arg1;
- (id)requestSerializer;
- (void).cxx_destruct;

@end
