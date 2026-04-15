@interface RGToast : NSObject

@property (nonatomic) BOOL showingSpinnerToaster;
@property (strong, nonatomic) _TtC6Regram15SPIndicatorView * currentIndicatorView;

{
    BOOL _showingSpinnerToaster;
    _TtC6Regram15SPIndicatorView * _currentIndicatorView;
}

+ (id)sharedInstance;
+ (id)successImage;
+ (id)errorImage;
+ (id)warningImage;
+ (id)indicatorSystemImageNamed:(id)arg1;
+ (void)showSuccessWithTitle:(id)arg1 message:(id)arg2;
+ (void)showErrorWithTitle:(id)arg1 message:(id)arg2;
+ (void)showWarningWithTitle:(id)arg1 message:(id)arg2;
+ (void)showWithTitle:(id)arg1 message:(id)arg2;
+ (void)showWithTitle:(id)arg1 message:(id)arg2 haptic:(long long)arg3;
+ (id)showProgressWithTitle:(id)arg1 message:(id)arg2;
+ (id)showProgressWithTitle:(id)arg1 message:(id)arg2 onDismissByDrag:(id /* block */)arg3;
+ (void)endProgressView:(id)arg1 withSuccessTitle:(id)arg2 message:(id)arg3;
+ (void)endProgressView:(id)arg1 withErrorTitle:(id)arg2 message:(id)arg3;
+ (void)hideCurrentView;
+ (void)hideCurrentViewAfterDelay:(double)arg1 animated:(BOOL)arg2;
+ (void)hideView:(id)arg1;
+ (void)hideView:(id)arg1 afterDelay:(double)arg2 animated:(BOOL)arg3;
+ (void)updateCurrentViewWithTitle:(id)arg1 message:(id)arg2 image:(id)arg3;
+ (void)updateView:(id)arg1 withTitle:(id)arg2 message:(id)arg3 image:(id)arg4;
+ (void)playHaptic:(long long)arg1;
+ (id)showWithSystemImage:(id)arg1 imageColor:(id)arg2 title:(id)arg3 message:(id)arg4 haptic:(long long)arg5;
+ (id)showWithImage:(id)arg1 imageColor:(id)arg2 title:(id)arg3 message:(id)arg4 haptic:(long long)arg5;
+ (id)showWithSystemImage:(id)arg1 imageColor:(id)arg2 title:(id)arg3 message:(id)arg4 duration:(double)arg5 haptic:(long long)arg6;
+ (id)showWithImage:(id)arg1 imageColor:(id)arg2 title:(id)arg3 message:(id)arg4 duration:(double)arg5 haptic:(long long)arg6;
+ (void)presentView:(id)arg1;
+ (void)presentView:(id)arg1 haptic:(long long)arg2;
+ (void)presentView:(id)arg1 duration:(double)arg2 haptic:(long long)arg3 completion:(id /* block */)arg4;
- (id)currentIndicatorView;
- (void)setCurrentIndicatorView:(id)arg1;
- (BOOL)showingSpinnerToaster;
- (void)setShowingSpinnerToaster:(BOOL)arg1;
- (void).cxx_destruct;

@end
