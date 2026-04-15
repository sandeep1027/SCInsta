@interface MSACChannelGroupDefault : NSObject <MSACChannelDelegate, MSACChannelGroupProtocol>

@property (strong, nonatomic) NSHashTable * delegates;
@property (strong, nonatomic) MSACAppCenterIngestion * ingestion;
@property (strong, nonatomic) id<MSACStorage> storage;
@property (strong, nonatomic) NSObject<OS_dispatch_queue> * logsDispatchQueue;
@property (strong, nonatomic) NSMutableArray * channels;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;
@property (strong, nonatomic) NSString * logUrl;
@property (strong, nonatomic) NSString * appSecret;

{
    NSHashTable * _delegates;
    MSACAppCenterIngestion * _ingestion;
    id<MSACStorage> _storage;
    NSObject<OS_dispatch_queue> * _logsDispatchQueue;
    NSMutableArray * _channels;
}

- (id)initWithHttpClient:(id)arg1 installId:(id)arg2 logUrl:(id)arg3;
- (id)initWithIngestion:(id)arg1;
- (id)addChannelUnitWithConfiguration:(id)arg1;
- (id)addChannelUnitWithConfiguration:(id)arg1 withIngestion:(id)arg2;
- (id)channelUnitForGroupId:(id)arg1;
- (void)addDelegate:(id)arg1;
- (void)removeDelegate:(id)arg1;
- (void)enumerateDelegatesForSelector:(SEL)arg1 withBlock:(id /* block */)arg2;
- (void)channel:(id)arg1 prepareLog:(id)arg2;
- (void)channel:(id)arg1 didPrepareLog:(id)arg2 internalId:(id)arg3 flags:(unsigned long long)arg4;
- (void)channel:(id)arg1 didCompleteEnqueueingLog:(id)arg2 internalId:(id)arg3;
- (void)channel:(id)arg1 willSendLog:(id)arg2;
- (void)channel:(id)arg1 didSucceedSendingLog:(id)arg2;
- (void)channel:(id)arg1 didSetEnabled:(BOOL)arg2 andDeleteDataOnDisabled:(BOOL)arg3;
- (void)channel:(id)arg1 didFailSendingLog:(id)arg2 withError:(id)arg3;
- (BOOL)channelUnit:(id)arg1 shouldFilterLog:(id)arg2;
- (void)channel:(id)arg1 didPauseWithIdentifyingObject:(id)arg2;
- (void)channel:(id)arg1 didResumeWithIdentifyingObject:(id)arg2;
- (void)setEnabled:(BOOL)arg1 andDeleteDataOnDisabled:(BOOL)arg2;
- (void)applicationWillTerminate:(id)arg1;
- (void)pauseWithIdentifyingObject:(id)arg1;
- (void)resumeWithIdentifyingObject:(id)arg1;
- (void)setLogUrl:(id)arg1;
- (void)setAppSecret:(id)arg1;
- (id)appSecret;
- (id)logUrl;
- (void)setMaxStorageSize:(long long)arg1 completionHandler:(id /* block */)arg2;
- (id)delegates;
- (void)setDelegates:(id)arg1;
- (id)ingestion;
- (void)setIngestion:(id)arg1;
- (id)storage;
- (void)setStorage:(id)arg1;
- (id)logsDispatchQueue;
- (void)setLogsDispatchQueue:(id)arg1;
- (id)channels;
- (void)setChannels:(id)arg1;
- (void).cxx_destruct;

@end
