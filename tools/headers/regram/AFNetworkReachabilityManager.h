@interface AFNetworkReachabilityManager : NSObject

@property (readonly, nonatomic) struct __SCNetworkReachability * networkReachability;
@property (nonatomic) long long networkReachabilityStatus;
@property (copy, nonatomic) id /* block */ networkReachabilityStatusBlock;
@property (readonly, nonatomic) BOOL reachable;
@property (readonly, nonatomic) BOOL reachableViaWWAN;
@property (readonly, nonatomic) BOOL reachableViaWiFi;

{
    long long _networkReachabilityStatus;
    struct __SCNetworkReachability * _networkReachability;
    id /* block */ _networkReachabilityStatusBlock;
}

+ (id)sharedManager;
+ (id)managerForDomain:(id)arg1;
+ (id)managerForAddress:(void *)arg1;
+ (id)manager;
+ (id)keyPathsForValuesAffectingValueForKey:(id)arg1;
- (id)initWithReachability:(struct __SCNetworkReachability *)arg1;
- (id)init;
- (void)dealloc;
- (BOOL)isReachable;
- (BOOL)isReachableViaWWAN;
- (BOOL)isReachableViaWiFi;
- (void)startMonitoring;
- (void)stopMonitoring;
- (id)localizedNetworkReachabilityStatusString;
- (void)setReachabilityStatusChangeBlock:(id /* block */)arg1;
- (long long)networkReachabilityStatus;
- (void)setNetworkReachabilityStatus:(long long)arg1;
- (struct __SCNetworkReachability *)networkReachability;
- (id /* block */)networkReachabilityStatusBlock;
- (void)setNetworkReachabilityStatusBlock:(id /* block */)arg1;
- (void).cxx_destruct;

@end
