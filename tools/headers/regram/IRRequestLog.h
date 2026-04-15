@interface IRRequestLog : NSObject

@property (strong, nonatomic) NSString * className;
@property (strong, nonatomic) NSString * methodName;
@property (strong, nonatomic) NSString * requestIdentifier;
@property (strong, nonatomic) NSDate * createdDate;
@property (strong, nonatomic) NSString * url;
@property (strong, nonatomic) NSString * endpoint;
@property (nonatomic) unsigned long long method;
@property (strong, nonatomic) NSDictionary * headers;
@property (strong, nonatomic) NSDictionary * parameters;
@property (strong, nonatomic) NSDictionary * rawParameters;
@property (nonatomic) long long responseStatusCode;
@property (strong, nonatomic) NSDictionary * responseHeaders;
@property (strong, nonatomic) id responseError;
@property (strong, nonatomic) id responseObject;
@property (nonatomic) BOOL success;
@property (nonatomic) BOOL finished;

{
    BOOL _success;
    BOOL _finished;
    NSString * _className;
    NSString * _methodName;
    NSString * _requestIdentifier;
    NSDate * _createdDate;
    NSString * _url;
    NSString * _endpoint;
    unsigned long long _method;
    NSDictionary * _headers;
    NSDictionary * _parameters;
    NSDictionary * _rawParameters;
    long long _responseStatusCode;
    NSDictionary * _responseHeaders;
    id _responseError;
    id _responseObject;
}

- (id)methodString;
- (id)className;
- (void)setClassName:(id)arg1;
- (id)methodName;
- (void)setMethodName:(id)arg1;
- (id)requestIdentifier;
- (void)setRequestIdentifier:(id)arg1;
- (id)createdDate;
- (void)setCreatedDate:(id)arg1;
- (id)url;
- (void)setUrl:(id)arg1;
- (id)endpoint;
- (void)setEndpoint:(id)arg1;
- (unsigned long long)method;
- (void)setMethod:(unsigned long long)arg1;
- (id)headers;
- (void)setHeaders:(id)arg1;
- (id)parameters;
- (void)setParameters:(id)arg1;
- (id)rawParameters;
- (void)setRawParameters:(id)arg1;
- (long long)responseStatusCode;
- (void)setResponseStatusCode:(long long)arg1;
- (id)responseHeaders;
- (void)setResponseHeaders:(id)arg1;
- (id)responseError;
- (void)setResponseError:(id)arg1;
- (id)responseObject;
- (void)setResponseObject:(id)arg1;
- (BOOL)success;
- (void)setSuccess:(BOOL)arg1;
- (BOOL)finished;
- (void)setFinished:(BOOL)arg1;
- (void).cxx_destruct;

@end
