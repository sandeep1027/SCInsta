@interface SDWebImageDownloaderConfig : NSObject <NSCopying>

@property (nonatomic) long long maxConcurrentDownloads;
@property (nonatomic) double downloadTimeout;
@property (nonatomic) double minimumProgressInterval;
@property (strong, nonatomic) NSURLSessionConfiguration * sessionConfiguration;
@property (nonatomic) Class operationClass;
@property (nonatomic) long long executionOrder;
@property (copy, nonatomic) NSURLCredential * urlCredential;
@property (copy, nonatomic) NSString * username;
@property (copy, nonatomic) NSString * password;
@property (copy, nonatomic) NSIndexSet * acceptableStatusCodes;
@property (copy, nonatomic) NSSet * acceptableContentTypes;

{
    long long _maxConcurrentDownloads;
    double _downloadTimeout;
    double _minimumProgressInterval;
    NSURLSessionConfiguration * _sessionConfiguration;
    Class _operationClass;
    long long _executionOrder;
    NSURLCredential * _urlCredential;
    NSString * _username;
    NSString * _password;
    NSIndexSet * _acceptableStatusCodes;
    NSSet * _acceptableContentTypes;
}

+ (id)defaultDownloaderConfig;
- (id)init;
- (id)copyWithZone:(struct _NSZone *)arg1;
- (void)setOperationClass:(Class)arg1;
- (long long)maxConcurrentDownloads;
- (void)setMaxConcurrentDownloads:(long long)arg1;
- (double)downloadTimeout;
- (void)setDownloadTimeout:(double)arg1;
- (double)minimumProgressInterval;
- (void)setMinimumProgressInterval:(double)arg1;
- (id)sessionConfiguration;
- (void)setSessionConfiguration:(id)arg1;
- (Class)operationClass;
- (long long)executionOrder;
- (void)setExecutionOrder:(long long)arg1;
- (id)urlCredential;
- (void)setUrlCredential:(id)arg1;
- (id)username;
- (void)setUsername:(id)arg1;
- (id)password;
- (void)setPassword:(id)arg1;
- (id)acceptableStatusCodes;
- (void)setAcceptableStatusCodes:(id)arg1;
- (id)acceptableContentTypes;
- (void)setAcceptableContentTypes:(id)arg1;
- (void).cxx_destruct;

@end
