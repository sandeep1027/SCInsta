@interface AFNetworkActivityIndicatorManager : NSObject

@property (nonatomic) long long activityCount;
@property (strong, nonatomic) NSTimer * activationDelayTimer;
@property (strong, nonatomic) NSTimer * completionDelayTimer;
@property (readonly, nonatomic) BOOL networkActivityOccurring;
@property (copy, nonatomic) id /* block */ networkActivityActionBlock;
@property (nonatomic) long long currentState;
@property (nonatomic) BOOL networkActivityIndicatorVisible;
@property (nonatomic) BOOL enabled;
@property (nonatomic) double activationDelay;
@property (nonatomic) double completionDelay;

{
    BOOL _enabled;
    BOOL _networkActivityIndicatorVisible;
    double _activationDelay;
    double _completionDelay;
    long long _activityCount;
    NSTimer * _activationDelayTimer;
    NSTimer * _completionDelayTimer;
    id /* block */ _networkActivityActionBlock;
    long long _currentState;
}

+ (id)sharedManager;
- (id)init;
- (void)dealloc;
- (void)setEnabled:(BOOL)arg1;
- (void)setNetworkingActivityActionWithBlock:(id /* block */)arg1;
- (BOOL)isNetworkActivityOccurring;
- (void)setNetworkActivityIndicatorVisible:(BOOL)arg1;
- (void)incrementActivityCount;
- (void)decrementActivityCount;
- (void)networkRequestDidStart:(id)arg1;
- (void)networkRequestDidFinish:(id)arg1;
- (void)setCurrentState:(long long)arg1;
- (void)updateCurrentStateForNetworkActivityChange;
- (void)startActivationDelayTimer;
- (void)activationDelayTimerFired;
- (void)startCompletionDelayTimer;
- (void)completionDelayTimerFired;
- (void)cancelActivationDelayTimer;
- (void)cancelCompletionDelayTimer;
- (BOOL)isEnabled;
- (BOOL)isNetworkActivityIndicatorVisible;
- (double)activationDelay;
- (void)setActivationDelay:(double)arg1;
- (double)completionDelay;
- (void)setCompletionDelay:(double)arg1;
- (long long)activityCount;
- (void)setActivityCount:(long long)arg1;
- (id)activationDelayTimer;
- (void)setActivationDelayTimer:(id)arg1;
- (id)completionDelayTimer;
- (void)setCompletionDelayTimer:(id)arg1;
- (id /* block */)networkActivityActionBlock;
- (void)setNetworkActivityActionBlock:(id /* block */)arg1;
- (long long)currentState;
- (void).cxx_destruct;

@end
