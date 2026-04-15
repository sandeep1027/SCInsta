@interface NYTPhotoTransitionAnimator : NSObject <UIViewControllerAnimatedTransitioning>

@property (readonly, nonatomic) BOOL shouldPerformZoomingAnimation;
@property (weak, nonatomic) UIViewController * toViewController;
@property (weak, nonatomic) UIViewController * fromViewController;
@property (strong, nonatomic) UIView * startingView;
@property (strong, nonatomic) UIView * endingView;
@property (strong, nonatomic) UIView * startingViewForAnimation;
@property (strong, nonatomic) UIView * endingViewForAnimation;
@property (nonatomic) BOOL dismissing;
@property (nonatomic) double animationDurationWithZooming;
@property (nonatomic) double animationDurationWithoutZooming;
@property (nonatomic) double animationDurationFadeRatio;
@property (nonatomic) double animationDurationEndingViewFadeInRatio;
@property (nonatomic) double animationDurationStartingViewFadeOutRatio;
@property (nonatomic) double zoomingAnimationSpringDamping;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    BOOL _dismissing;
    UIView * _startingView;
    UIView * _endingView;
    UIView * _startingViewForAnimation;
    UIView * _endingViewForAnimation;
    double _animationDurationWithZooming;
    double _animationDurationWithoutZooming;
    double _animationDurationFadeRatio;
    double _animationDurationEndingViewFadeInRatio;
    double _animationDurationStartingViewFadeOutRatio;
    double _zoomingAnimationSpringDamping;
    UIViewController * _toViewController;
    UIViewController * _fromViewController;
}

+ (struct CGPoint)centerPointForView:(id)arg1 translatedToContainerView:(id)arg2;
+ (id)newAnimationViewFromView:(id)arg1;
- (id)init;
- (void)setupTransitionContainerHierarchyWithTransitionContext:(id)arg1;
- (void)setAnimationDurationFadeRatio:(double)arg1;
- (void)setAnimationDurationEndingViewFadeInRatio:(double)arg1;
- (void)setAnimationDurationStartingViewFadeOutRatio:(double)arg1;
- (void)performFadeAnimationWithTransitionContext:(id)arg1;
- (double)fadeDurationForTransitionContext:(id)arg1;
- (void)performZoomingAnimationWithTransitionContext:(id)arg1;
- (BOOL)shouldPerformZoomingAnimation;
- (void)completeTransitionWithTransitionContext:(id)arg1;
- (void)animationEnded:(BOOL)arg1;
- (double)transitionDuration:(id)arg1;
- (void)animateTransition:(id)arg1;
- (id)startingView;
- (void)setStartingView:(id)arg1;
- (id)endingView;
- (void)setEndingView:(id)arg1;
- (id)startingViewForAnimation;
- (void)setStartingViewForAnimation:(id)arg1;
- (id)endingViewForAnimation;
- (void)setEndingViewForAnimation:(id)arg1;
- (BOOL)isDismissing;
- (void)setDismissing:(BOOL)arg1;
- (double)animationDurationWithZooming;
- (void)setAnimationDurationWithZooming:(double)arg1;
- (double)animationDurationWithoutZooming;
- (void)setAnimationDurationWithoutZooming:(double)arg1;
- (double)animationDurationFadeRatio;
- (double)animationDurationEndingViewFadeInRatio;
- (double)animationDurationStartingViewFadeOutRatio;
- (double)zoomingAnimationSpringDamping;
- (void)setZoomingAnimationSpringDamping:(double)arg1;
- (id)toViewController;
- (void)setToViewController:(id)arg1;
- (id)fromViewController;
- (void)setFromViewController:(id)arg1;
- (void).cxx_destruct;

@end
