@interface NYTPhotoDismissalInteractionController : NSObject <UIViewControllerInteractiveTransitioning>

@property (strong, nonatomic) id<UIViewControllerContextTransitioning> transitionContext;
@property (strong, nonatomic) id<UIViewControllerAnimatedTransitioning> animator;
@property (strong, nonatomic) UIView * viewToHideWhenBeginningTransition;
@property (nonatomic) BOOL shouldAnimateUsingAnimator;
@property (readonly, nonatomic) double completionSpeed;
@property (readonly, nonatomic) long long completionCurve;
@property (readonly, nonatomic) BOOL wantsInteractiveStart;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    BOOL _shouldAnimateUsingAnimator;
    id<UIViewControllerAnimatedTransitioning> _animator;
    UIView * _viewToHideWhenBeginningTransition;
    id<UIViewControllerContextTransitioning> _transitionContext;
}

- (void)didPanWithPanGestureRecognizer:(id)arg1 viewToPan:(id)arg2 anchorPoint:(struct CGPoint)arg3;
- (void)finishPanWithPanGestureRecognizer:(id)arg1 verticalDelta:(double)arg2 viewToPan:(id)arg3 anchorPoint:(struct CGPoint)arg4;
- (double)backgroundAlphaForPanningWithVerticalDelta:(double)arg1;
- (void)startInteractiveTransition:(id)arg1;
- (id)animator;
- (void)setAnimator:(id)arg1;
- (id)viewToHideWhenBeginningTransition;
- (void)setViewToHideWhenBeginningTransition:(id)arg1;
- (BOOL)shouldAnimateUsingAnimator;
- (void)setShouldAnimateUsingAnimator:(BOOL)arg1;
- (id)transitionContext;
- (void)setTransitionContext:(id)arg1;
- (void).cxx_destruct;

@end
