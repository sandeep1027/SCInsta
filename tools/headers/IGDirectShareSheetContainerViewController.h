@interface IGDirectShareSheetContainerViewController : NSObject <IGGestureHandler, IGDSPartialModalSheetListener, IGViewControllerAppResetProtocol>

@property (weak, nonatomic) id<IGDirectShareSheetContainerDelegate> delegate;
@property (readonly, nonatomic) IGViewController<IGDirectRecipientListViewControllerType> * recipientListViewController;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    IGViewController<IGDirectRecipientListViewControllerType> * _recipientListViewController;
    double _keyboardInset;
    id<_TtP19IGDirectNuxManaging19IGDirectNUXManaging_> _directNUXManager;
    _TtC19IGDirectNuxManaging17IGDirectNUXConfig * _directNUXConfig;
    IGUserSession * _userSession;
    id<IGDirectShareSheetContainerDelegate> _delegate;
}

- (id)initWithRecipientListViewController:(id)arg1 directNUXManager:(id)arg2 directNUXConfig:(id)arg3 userSession:(id)arg4;
- (void)viewDidLoad;
- (void)viewDidAppear:(BOOL)arg1;
- (void)viewWillAppear:(BOOL)arg1;
- (void)viewDidLayoutSubviews;
- (id)childViewControllerForStatusBarStyle;
- (id)childViewControllerForStatusBarHidden;
- (unsigned long long)supportedInterfaceOrientations;
- (long long)preferredInterfaceOrientationForPresentation;
- (BOOL)shouldAutorotate;
- (void)partialModalSheetDidDismiss:(id)arg1;
- (void)partialModalSheet:(id)arg1 didUpdateOffset:(double)arg2 presentationProgress:(double)arg3;
- (void)partialModalSheet:(id)arg1 willChangeState:(unsigned long long)arg2;
- (void)partialModalSheet:(id)arg1 didChangeState:(unsigned long long)arg2;
- (BOOL)canRespondToGesture:(id)arg1;
- (void)keyboardObserver:(id)arg1 keyboardWillShowWithBeginFrame:(struct CGRect)arg2 endFrame:(struct CGRect)arg3 duration:(double)arg4 curve:(long long)arg5;
- (void)keyboardObserver:(id)arg1 keyboardWillHideWithBeginFrame:(struct CGRect)arg2 endFrame:(struct CGRect)arg3 duration:(double)arg4 curve:(long long)arg5;
- (void)keyboardObserverKeyboardDidHide:(id)arg1;
- (void)keyboardObserverKeyboardDidShow:(id)arg1;
- (BOOL)prefersNavigationBarHidden;
- (BOOL)isInCreationOrEditingMode;
- (BOOL)shouldOverrideAppResetTimer;
- (id)recipientListViewController;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (void).cxx_destruct;

@end
