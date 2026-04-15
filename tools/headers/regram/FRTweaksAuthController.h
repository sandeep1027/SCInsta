@interface FRTweaksAuthController : FRSettingsController <SFSafariViewControllerDelegate>

@property (strong, nonatomic) SFSafariViewController * manageController;
@property (strong, nonatomic) UIAlertAction * loginAction;
@property (copy, nonatomic) id /* block */ howToRemoveAdsBlock;
@property (copy, nonatomic) id /* block */ viewDidDisappearBlock;
@property (copy, nonatomic) id /* block */ viewWillDisappearBlock;
@property (copy, nonatomic) id /* block */ didChangeBlock;
@property (copy, nonatomic) id /* block */ canLoginBlock;
@property (strong, nonatomic) NSString * loginDescription;
@property (strong, nonatomic) NSString * viewAccountDescription;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    struct ? config;
    id /* block */ _howToRemoveAdsBlock;
    id /* block */ _viewDidDisappearBlock;
    id /* block */ _viewWillDisappearBlock;
    id /* block */ _didChangeBlock;
    id /* block */ _canLoginBlock;
    NSString * _loginDescription;
    NSString * _viewAccountDescription;
    SFSafariViewController * _manageController;
    UIAlertAction * _loginAction;
}

+ (id)controllerWithTitle:(id)arg1 authConfig:(struct ?)arg2 settingsConfig:(id)arg3;
+ (id)urlSchemeWithConfig:(struct ?)arg1;
+ (BOOL)isSchemeAvailable:(id)arg1;
+ (id)urlSchemes;
+ (void)showUnavailableSchemeAlertWithScheme:(id)arg1 fromController:(id)arg2;
- (void)viewDidLoad;
- (void)viewDidDisappear:(BOOL)arg1;
- (void)viewWillDisappear:(BOOL)arg1;
- (void)safariViewControllerDidFinish:(id)arg1;
- (id)settingsSections;
- (id)loadingSections;
- (void)didLongPressLogin:(id)arg1;
- (void)showLoginAlert:(id)arg1;
- (void)textFieldDidChange:(id)arg1;
- (void)showInfoAlertWithTitle:(id)arg1 message:(id)arg2;
- (id /* block */)howToRemoveAdsBlock;
- (void)setHowToRemoveAdsBlock:(id /* block */)arg1;
- (id /* block */)viewDidDisappearBlock;
- (void)setViewDidDisappearBlock:(id /* block */)arg1;
- (id /* block */)viewWillDisappearBlock;
- (void)setViewWillDisappearBlock:(id /* block */)arg1;
- (id /* block */)didChangeBlock;
- (void)setDidChangeBlock:(id /* block */)arg1;
- (id /* block */)canLoginBlock;
- (void)setCanLoginBlock:(id /* block */)arg1;
- (id)loginDescription;
- (void)setLoginDescription:(id)arg1;
- (id)viewAccountDescription;
- (void)setViewAccountDescription:(id)arg1;
- (id)manageController;
- (void)setManageController:(id)arg1;
- (id)loginAction;
- (void)setLoginAction:(id)arg1;
- (void).cxx_destruct;

@end
