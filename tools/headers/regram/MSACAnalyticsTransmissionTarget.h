@interface MSACAnalyticsTransmissionTarget : NSObject <MSACChannelDelegate>

@property (strong, nonatomic) MSACAnalyticsTransmissionTarget * parentTarget;
@property (strong, nonatomic) NSMutableDictionary * childTransmissionTargets;
@property (readonly, nonatomic) NSString * isEnabledKey;
@property (readonly, nonatomic) id<MSACChannelGroupProtocol> channelGroup;
@property (readonly, copy, nonatomic) NSString * transmissionTargetToken;
@property (readonly, nonatomic) MSACPropertyConfigurator * propertyConfigurator;
@property (nonatomic) BOOL enabled;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    MSACPropertyConfigurator * _propertyConfigurator;
    MSACAnalyticsTransmissionTarget * _parentTarget;
    NSMutableDictionary * _childTransmissionTargets;
    NSString * _isEnabledKey;
    id<MSACChannelGroupProtocol> _channelGroup;
    NSString * _transmissionTargetToken;
}

+ (void)addAuthenticationProvider:(id)arg1;
+ (id)authenticationProvider;
+ (void)setAuthenticationProvider:(id)arg1;
- (id)initWithTransmissionTargetToken:(id)arg1 parentTarget:(id)arg2 channelGroup:(id)arg3;
- (void)trackEvent:(id)arg1;
- (void)trackEvent:(id)arg1 withProperties:(id)arg2;
- (void)trackEvent:(id)arg1 withProperties:(id)arg2 flags:(unsigned long long)arg3;
- (void)trackEvent:(id)arg1 withTypedProperties:(id)arg2;
- (void)trackEvent:(id)arg1 withTypedProperties:(id)arg2 flags:(unsigned long long)arg3;
- (id)transmissionTargetForToken:(id)arg1;
- (BOOL)isEnabled;
- (void)setEnabled:(BOOL)arg1;
- (void)pause;
- (void)resume;
- (void)channel:(id)arg1 prepareLog:(id)arg2;
- (BOOL)isImmediateParent;
- (id)propertyConfigurator;
- (id)parentTarget;
- (void)setParentTarget:(id)arg1;
- (id)childTransmissionTargets;
- (void)setChildTransmissionTargets:(id)arg1;
- (id)isEnabledKey;
- (id)channelGroup;
- (id)transmissionTargetToken;
- (void).cxx_destruct;

@end
