@interface FRReachability : NSObject

{
    BOOL _alwaysReturnLocalWiFiStatus;
    struct __SCNetworkReachability * _reachabilityRef;
}

+ (id)reachabilityWithHostName:(id)arg1;
+ (id)reachabilityWithAddress:(struct sockaddr_in *)arg1;
+ (id)reachabilityForInternetConnection;
+ (id)reachabilityForLocalWiFi;
- (BOOL)startNotifier;
- (void)stopNotifier;
- (void)dealloc;
- (long long)localWiFiStatusForFlags:(unsigned int)arg1;
- (long long)networkStatusForFlags:(unsigned int)arg1;
- (BOOL)connectionRequired;
- (long long)currentReachabilityStatus;

@end
