@interface MSAC_Reachability : NSObject

@property (nonatomic) struct __SCNetworkReachability * reachabilityRef;

{
    struct __SCNetworkReachability * _reachabilityRef;
}

+ (id)reachabilityWithHostName:(id)arg1;
+ (id)reachabilityWithAddress:(struct sockaddr *)arg1;
+ (id)reachabilityForInternetConnection;
- (void)startNotifier;
- (void)stopNotifier;
- (void)dealloc;
- (long long)networkStatusForFlags:(unsigned int)arg1;
- (BOOL)connectionRequired;
- (long long)currentReachabilityStatus;
- (struct __SCNetworkReachability *)reachabilityRef;
- (void)setReachabilityRef:(struct __SCNetworkReachability *)arg1;

@end
