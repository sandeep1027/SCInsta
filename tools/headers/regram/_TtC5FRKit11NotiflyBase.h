@interface _TtC5FRKit11NotiflyBase : NSObject <UIGestureRecognizerDelegate>

@property (nonatomic) BOOL autoDismiss;
@property (nonatomic) double autoDismissInterval;
@property (nonatomic, copy) id /* block */ didTap;
@property (nonatomic, copy) id /* block */ onSwipe;

{
    id bannerWindow;
    id feedback;
    id highlighter;
    BOOL autoDismiss;
    double autoDismissInterval;
    ... didTap;
    ... onSwipe;
    id direction;
    id delegate;
    id type;
    id parentViewController;
    id hasBeenSeen;
    id notificationQueue;
    id presenter;
    id screenSize;
    id autoDismissTask;
    id appWindow;
}

- (void)touchesMoved:(id)arg1 withEvent:(id)arg2;
- (void)touchesBegan:(id)arg1 withEvent:(id)arg2;
- (void)touchesEnded:(id)arg1 withEvent:(id)arg2;
- (void)touchesCancelled:(id)arg1 withEvent:(id)arg2;
- (BOOL)gestureRecognizer:(id)arg1 shouldRecognizeSimultaneouslyWithGestureRecognizer:(id)arg2;
- (void)onSwipeGestureRecognizerWithSender:(id)arg1;
- (BOOL)autoDismiss;
- (void)setAutoDismiss:(BOOL)arg1;
- (double)autoDismissInterval;
- (void)setAutoDismissInterval:(double)arg1;
- (id /* block */)didTap;
- (void)setDidTap:(id /* block */)arg1;
- (id /* block */)onSwipe;
- (void)setOnSwipe:(id /* block */)arg1;
- (id)initWithCoder:(id)arg1;
- (void)presentWithCompletion:(id /* block */)arg1;
- (void)present;
- (void)dismissWithShowNext:(BOOL)arg1 completion:(id /* block */)arg2;
- (void)dismiss;
- (id)initWithFrame:(struct CGRect)arg1;
- (void).cxx_destruct;

@end
