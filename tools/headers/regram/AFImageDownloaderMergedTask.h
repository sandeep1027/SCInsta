@interface AFImageDownloaderMergedTask : NSObject

@property (strong, nonatomic) NSString * URLIdentifier;
@property (strong, nonatomic) NSUUID * identifier;
@property (strong, nonatomic) NSURLSessionDataTask * task;
@property (strong, nonatomic) NSMutableArray * responseHandlers;

{
    NSString * _URLIdentifier;
    NSUUID * _identifier;
    NSURLSessionDataTask * _task;
    NSMutableArray * _responseHandlers;
}

- (id)initWithURLIdentifier:(id)arg1 identifier:(id)arg2 task:(id)arg3;
- (void)addResponseHandler:(id)arg1;
- (void)removeResponseHandler:(id)arg1;
- (id)URLIdentifier;
- (void)setURLIdentifier:(id)arg1;
- (id)identifier;
- (void)setIdentifier:(id)arg1;
- (id)task;
- (void)setTask:(id)arg1;
- (id)responseHandlers;
- (void)setResponseHandlers:(id)arg1;
- (void).cxx_destruct;

@end
