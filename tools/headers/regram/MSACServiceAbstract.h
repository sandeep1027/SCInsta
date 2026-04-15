@interface MSACServiceAbstract : NSObject <MSACServiceCommon, MSACService>

@property (readonly, copy, nonatomic) NSString * isEnabledKey;
@property (nonatomic) BOOL started;
@property (nonatomic) BOOL startedFromApplication;
@property (readonly) BOOL isAppSecretRequired;
@property (readonly, nonatomic) BOOL available;
@property (nonatomic) BOOL enabled;
@property (strong, nonatomic) id<MSACChannelGroupProtocol> channelGroup;
@property (strong, nonatomic) id<MSACChannelUnitProtocol> channelUnit;
@property (strong, nonatomic) NSString * appSecret;
@property (strong, nonatomic) NSString * defaultTransmissionTargetToken;
@property (readonly, copy, nonatomic) NSString * groupId;
@property (strong, nonatomic) MSACChannelUnitConfiguration * channelUnitConfiguration;
@property (readonly, nonatomic) long long initializationPriority;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    BOOL _startedFromApplication;
    BOOL _started;
    id<MSACChannelGroupProtocol> _channelGroup;
    id<MSACChannelUnitProtocol> _channelUnit;
    NSString * _appSecret;
    NSString * _defaultTransmissionTargetToken;
    NSString * _isEnabledKey;
}

+ (void)setEnabled:(BOOL)arg1;
+ (BOOL)isEnabled;
- (id)init;
- (BOOL)isEnabled;
- (void)setEnabled:(BOOL)arg1;
- (void)applyEnabledState:(BOOL)arg1;
- (BOOL)canBeUsed;
- (BOOL)isAvailable;
- (long long)initializationPriority;
- (BOOL)isAppSecretRequired;
- (BOOL)isStartedFromApplication;
- (void)startWithChannelGroup:(id)arg1 appSecret:(id)arg2 transmissionTargetToken:(id)arg3 fromApplication:(BOOL)arg4;
- (void)updateConfigurationWithAppSecret:(id)arg1 transmissionTargetToken:(id)arg2;
- (id)channelGroup;
- (void)setChannelGroup:(id)arg1;
- (id)channelUnit;
- (void)setChannelUnit:(id)arg1;
- (id)appSecret;
- (void)setAppSecret:(id)arg1;
- (id)defaultTransmissionTargetToken;
- (void)setDefaultTransmissionTargetToken:(id)arg1;
- (BOOL)startedFromApplication;
- (void)setStartedFromApplication:(BOOL)arg1;
- (id)isEnabledKey;
- (BOOL)isStarted;
- (void)setStarted:(BOOL)arg1;
- (void).cxx_destruct;

@end
