@interface MSACSessionTracker : NSObject <MSACChannelDelegate>

@property (strong, nonatomic) MSACSessionContext * context;
@property (nonatomic) BOOL started;
@property (nonatomic) BOOL isManualSessionTrackerEnabled;
@property (strong, nonatomic) id<MSACSessionTrackerDelegate> delegate;
@property (nonatomic) double sessionTimeout;
@property (strong, nonatomic) NSDate * lastCreatedLogTime;
@property (strong, nonatomic) NSDate * lastEnteredForegroundTime;
@property (strong, nonatomic) NSDate * lastEnteredBackgroundTime;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    BOOL _started;
    BOOL _isManualSessionTrackerEnabled;
    id<MSACSessionTrackerDelegate> _delegate;
    double _sessionTimeout;
    NSDate * _lastCreatedLogTime;
    NSDate * _lastEnteredForegroundTime;
    NSDate * _lastEnteredBackgroundTime;
    MSACSessionContext * _context;
}

- (id)init;
- (void)renewSessionId;
- (void)start;
- (void)stop;
- (void)dealloc;
- (void)enableManualSessionTracker;
- (void)sendStartSession;
- (void)startSession;
- (BOOL)hasSessionTimedOut;
- (void)applicationDidEnterBackground;
- (void)applicationWillEnterForeground;
- (void)channel:(id)arg1 prepareLog:(id)arg2;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (double)sessionTimeout;
- (void)setSessionTimeout:(double)arg1;
- (id)lastCreatedLogTime;
- (void)setLastCreatedLogTime:(id)arg1;
- (id)lastEnteredForegroundTime;
- (void)setLastEnteredForegroundTime:(id)arg1;
- (id)lastEnteredBackgroundTime;
- (void)setLastEnteredBackgroundTime:(id)arg1;
- (id)context;
- (void)setContext:(id)arg1;
- (BOOL)isStarted;
- (void)setStarted:(BOOL)arg1;
- (BOOL)isManualSessionTrackerEnabled;
- (void)setIsManualSessionTrackerEnabled:(BOOL)arg1;
- (void).cxx_destruct;

@end
