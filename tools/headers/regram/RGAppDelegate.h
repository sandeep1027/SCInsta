@interface RGAppDelegate : NSObject

@property (nonatomic) BOOL showingOpenURLAlert;
@property (strong, nonatomic) NSString * recentInstagramURL;
@property (strong, nonatomic) FRWebAnalytics * analytics;

{
    BOOL _showingOpenURLAlert;
    NSString * _recentInstagramURL;
    FRWebAnalytics * _analytics;
}

+ (id)sharedInstance;
+ (void)configureAppCenter;
- (void)application:(id)arg1 didFinishLaunchingWithOptions:(id)arg2;
- (void)applicationDidBecomeActive:(id)arg1;
- (BOOL)showingOpenURLAlert;
- (void)setShowingOpenURLAlert:(BOOL)arg1;
- (id)recentInstagramURL;
- (void)setRecentInstagramURL:(id)arg1;
- (id)analytics;
- (void)setAnalytics:(id)arg1;
- (void).cxx_destruct;

@end
