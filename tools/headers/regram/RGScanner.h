@interface RGScanner : NSObject

@property (nonatomic) BOOL isScanning;
@property (weak, nonatomic) id<RGScannerDelegate> delegate;

{
    BOOL _isScanning;
    id<RGScannerDelegate> _delegate;
}

+ (id)sharedInstance;
+ (id)recentScanForCurrentUser;
+ (id)recentScanForUserPK:(id)arg1;
+ (long long)allowedScansPerDayForTotalConnections:(long long)arg1;
+ (long long)nextScanStatusForCurrentUser;
+ (BOOL)trackActivityProfile;
+ (void)runCompleteScanWithCompletion:(id /* block */)arg1 progress:(id /* block */)arg2 logger:(id /* block */)arg3;
+ (id)findOrCreateUserWithPK:(id)arg1 context:(id)arg2;
- (void)runScan;
- (BOOL)isScanning;
- (void)setIsScanning:(BOOL)arg1;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (void).cxx_destruct;

@end
