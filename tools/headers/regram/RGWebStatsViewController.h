@interface RGWebStatsViewController : FRWebViewController <RGScannerDelegate>

@property (strong, nonatomic) IGUser * currentUser;
@property (strong, nonatomic) NSArray * models;
@property (nonatomic) BOOL styleNavigationController;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    BOOL _styleNavigationController;
    IGUser * _currentUser;
    NSArray * _models;
}

- (id)init;
- (void)initialize;
- (void)viewDidLoad;
- (void)didTapCloseButton:(id)arg1;
- (void)loadData;
- (id)scanStatus:(id)arg1;
- (void)sendStatus:(id)arg1 message:(id)arg2;
- (void)updateScanStatus:(id)arg1;
- (void)rgScanner:(id)arg1 didCancelScanningWithError:(id)arg2;
- (void)rgScanner:(id)arg1 didFinishScanning:(BOOL)arg2 error:(id)arg3;
- (void)rgScanner:(id)arg1 didUpdateProgress:(id)arg2;
- (void)rgScannerDidStartScanning:(id)arg1;
- (BOOL)styleNavigationController;
- (void)setStyleNavigationController:(BOOL)arg1;
- (id)currentUser;
- (void)setCurrentUser:(id)arg1;
- (id)models;
- (void)setModels:(id)arg1;
- (void).cxx_destruct;

@end
