@interface RGMediaVaultLockViewController : NSObject

@property (strong, nonatomic) UILabel * titleLabel;
@property (strong, nonatomic) UILabel * subtitleLabel;
@property (strong, nonatomic) UIStackView * dotsStackView;
@property (strong, nonatomic) NSMutableArray * dotViews;
@property (strong, nonatomic) UIStackView * keypadStackView;
@property (strong, nonatomic) UIButton * biometricButton;
@property (strong, nonatomic) UIButton * cancelButton;
@property (strong, nonatomic) NSMutableString * enteredPasscode;
@property (strong, nonatomic) NSString * firstPasscode;
@property (nonatomic) long long mode;
@property (copy, nonatomic) id /* block */ completion;

{
    long long _mode;
    id /* block */ _completion;
    UILabel * _titleLabel;
    UILabel * _subtitleLabel;
    UIStackView * _dotsStackView;
    NSMutableArray * _dotViews;
    UIStackView * _keypadStackView;
    UIButton * _biometricButton;
    UIButton * _cancelButton;
    NSMutableString * _enteredPasscode;
    NSString * _firstPasscode;
}

+ (void)presentUnlockFromViewController:(id)arg1 completion:(id /* block */)arg2;
+ (void)showLockScreenFromViewController:(id)arg1 completion:(id /* block */)arg2;
+ (void)presentSetPasscodeFromViewController:(id)arg1 completion:(id /* block */)arg2;
+ (void)presentChangePasscodeFromViewController:(id)arg1 completion:(id /* block */)arg2;
- (id)init;
- (void)viewDidLoad;
- (void)setupUI;
- (void)setupKeypad;
- (id)createKeypadButton:(id)arg1;
- (void)updateUIForMode;
- (void)updateDots;
- (void)shakeDots;
- (void)numberTapped:(id)arg1;
- (void)deleteTapped;
- (void)cancelTapped;
- (void)triggerBiometrics;
- (void)handlePasscodeComplete;
- (void)handleAuthSuccess;
- (long long)mode;
- (void)setMode:(long long)arg1;
- (id /* block */)completion;
- (void)setCompletion:(id /* block */)arg1;
- (id)titleLabel;
- (void)setTitleLabel:(id)arg1;
- (id)subtitleLabel;
- (void)setSubtitleLabel:(id)arg1;
- (id)dotsStackView;
- (void)setDotsStackView:(id)arg1;
- (id)dotViews;
- (void)setDotViews:(id)arg1;
- (id)keypadStackView;
- (void)setKeypadStackView:(id)arg1;
- (id)biometricButton;
- (void)setBiometricButton:(id)arg1;
- (id)cancelButton;
- (void)setCancelButton:(id)arg1;
- (id)enteredPasscode;
- (void)setEnteredPasscode:(id)arg1;
- (id)firstPasscode;
- (void)setFirstPasscode:(id)arg1;
- (void).cxx_destruct;

@end
