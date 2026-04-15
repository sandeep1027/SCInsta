@interface MSACOneCollectorChannelDelegate : NSObject <MSACChannelDelegate>

@property (strong, nonatomic) NSMutableDictionary * oneCollectorChannels;
@property (strong, nonatomic) MSACOneCollectorIngestion * oneCollectorIngestion;
@property (copy, nonatomic) NSString * baseUrl;
@property (strong, nonatomic) NSMutableDictionary * epochsAndSeqsByIKey;
@property (strong, nonatomic) NSUUID * installId;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    NSMutableDictionary * _oneCollectorChannels;
    MSACOneCollectorIngestion * _oneCollectorIngestion;
    NSString * _baseUrl;
    NSMutableDictionary * _epochsAndSeqsByIKey;
    NSUUID * _installId;
}

- (id)initWithHttpClient:(id)arg1 installId:(id)arg2 baseUrl:(id)arg3;
- (void)channelGroup:(id)arg1 didAddChannelUnit:(id)arg2;
- (void)channel:(id)arg1 prepareLog:(id)arg2;
- (void)channel:(id)arg1 didPrepareLog:(id)arg2 internalId:(id)arg3 flags:(unsigned long long)arg4;
- (BOOL)channelUnit:(id)arg1 shouldFilterLog:(id)arg2;
- (void)channel:(id)arg1 didSetEnabled:(BOOL)arg2 andDeleteDataOnDisabled:(BOOL)arg3;
- (void)channel:(id)arg1 didPauseWithIdentifyingObject:(id)arg2;
- (void)channel:(id)arg1 didResumeWithIdentifyingObject:(id)arg2;
- (BOOL)isOneCollectorGroup:(id)arg1;
- (BOOL)shouldSendLogToOneCollector:(id)arg1;
- (BOOL)validateLog:(id)arg1;
- (BOOL)validateLogName:(id)arg1;
- (void)setLogUrl:(id)arg1;
- (id)oneCollectorChannels;
- (void)setOneCollectorChannels:(id)arg1;
- (id)oneCollectorIngestion;
- (void)setOneCollectorIngestion:(id)arg1;
- (id)baseUrl;
- (void)setBaseUrl:(id)arg1;
- (id)epochsAndSeqsByIKey;
- (void)setEpochsAndSeqsByIKey:(id)arg1;
- (id)installId;
- (void)setInstallId:(id)arg1;
- (void).cxx_destruct;

@end
