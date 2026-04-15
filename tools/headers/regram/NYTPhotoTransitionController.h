@interface NYTPhotoTransitionController : NSObject <UIViewControllerTransitioningDelegate>

@property (strong, nonatomic) NYTPhotoTransitionAnimator * animator;
@property (strong, nonatomic) NYTPhotoDismissalInteractionController * interactionController;
@property (strong, nonatomic) UIView * startingView;
@property (strong, nonatomic) UIView * endingView;
@property (nonatomic) BOOL forcesNonInteractiveDismissal;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    BOOL _forcesNonInteractiveDismissal;
    NYTPhotoTransitionAnimator * _animator;
    NYTPhotoDismissalInteractionController * _interactionController;
}

- (id)init;
- (void)didPanWithPanGestureRecognizer:(id)arg1 viewToPan:(id)arg2 anchorPoint:(struct CGPoint)arg3;
- (id)startingView;
- (void)setStartingView:(id)arg1;
- (id)endingView;
- (void)setEndingView:(id)arg1;
- (id)animationControllerForPresentedController:(id)arg1 presentingController:(id)arg2 sourceController:(id)arg3;
- (id)animationControllerForDismissedController:(id)arg1;
- (id)interactionControllerForDismissal:(id)arg1;
- (BOOL)forcesNonInteractiveDismissal;
- (void)setForcesNonInteractiveDismissal:(BOOL)arg1;
- (id)animator;
- (void)setAnimator:(id)arg1;
- (id)interactionController;
- (void)setInteractionController:(id)arg1;
- (void).cxx_destruct;

@end
