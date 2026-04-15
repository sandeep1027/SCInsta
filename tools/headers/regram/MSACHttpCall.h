@interface MSACHttpCall : NSObject

@property (strong, nonatomic) NSData * data;
@property (strong, nonatomic) NSDictionary * headers;
@property (strong, nonatomic) NSURL * url;
@property (copy, nonatomic) NSString * method;
@property (copy, nonatomic) id /* block */ completionHandler;
@property (strong, nonatomic) NSObject<OS_dispatch_source> * timerSource;
@property (nonatomic) int retryCount;
@property (strong, nonatomic) NSArray * retryIntervals;
@property (nonatomic) BOOL inProgress;

{
    BOOL _inProgress;
    int _retryCount;
    NSData * _data;
    NSDictionary * _headers;
    NSURL * _url;
    NSString * _method;
    id /* block */ _completionHandler;
    NSObject<OS_dispatch_source> * _timerSource;
    NSArray * _retryIntervals;
}

- (id)initWithUrl:(id)arg1 method:(id)arg2 headers:(id)arg3 data:(id)arg4 retryIntervals:(id)arg5 compressionEnabled:(BOOL)arg6 completionHandler:(id /* block */)arg7;
- (BOOL)hasReachedMaxRetries;
- (void)resetRetry;
- (void)startRetryTimerWithStatusCode:(unsigned long long)arg1 retryAfter:(id)arg2 event:(id /* block */)arg3;
- (unsigned int)delayForRetryCount:(unsigned long long)arg1;
- (id)data;
- (void)setData:(id)arg1;
- (id)headers;
- (void)setHeaders:(id)arg1;
- (id)url;
- (void)setUrl:(id)arg1;
- (id)method;
- (void)setMethod:(id)arg1;
- (id /* block */)completionHandler;
- (void)setCompletionHandler:(id /* block */)arg1;
- (id)timerSource;
- (void)setTimerSource:(id)arg1;
- (int)retryCount;
- (void)setRetryCount:(int)arg1;
- (id)retryIntervals;
- (void)setRetryIntervals:(id)arg1;
- (BOOL)isInProgress;
- (void)setInProgress:(BOOL)arg1;
- (void).cxx_destruct;

@end
