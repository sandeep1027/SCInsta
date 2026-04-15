@interface FRSPickerPresentationController : NSObject

@property (strong, nonatomic) UIView * dimmingView;

{
    UIView * _dimmingView;
}

- (id)initWithPresentedViewController:(id)arg1 presentingViewController:(id)arg2;
- (void)dismiss;
- (void)presentationTransitionWillBegin;
- (void)dismissalTransitionWillBegin;
- (void)containerViewWillLayoutSubviews;
- (struct CGRect)calculateFrame;
- (id)dimmingView;
- (void)setDimmingView:(id)arg1;
- (void).cxx_destruct;

@end
