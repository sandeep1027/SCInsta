@interface _TtC6Regram18SPIndicatorWrapper : NSObject

+ (id)indicatorWithTitle:(id)arg1 message:(id)arg2;
+ (id)imageIndicatorWithImage:(id)arg1 title:(id)arg2 message:(id)arg3;
+ (id)successIndicatorWithTitle:(id)arg1 message:(id)arg2;
+ (id)errorIndicatorWithTitle:(id)arg1 message:(id)arg2;
+ (id)spinIndicatorWithTitle:(id)arg1 message:(id)arg2;
+ (void)setOnDragDismissWithIndicatorView:(id)arg1 completion:(id /* block */)arg2;
+ (void)hideWithIndicatorView:(id)arg1;
+ (void)hideWithIndicatorView:(id)arg1 animated:(BOOL)arg2;
+ (void)presentWithIndicatorView:(id)arg1;
+ (void)presentWithIndicatorView:(id)arg1 duration:(double)arg2 haptic:(long long)arg3 completion:(id /* block */)arg4;
+ (void)updateMessageWithIndicatorView:(id)arg1 message:(id)arg2;
+ (void)updateTitleWithIndicatorView:(id)arg1 title:(id)arg2;
+ (void)updateImageWithIndicatorView:(id)arg1 image:(id)arg2;
+ (void)playWithHaptic:(long long)arg1 indicatorView:(id)arg2;
- (id)init;

@end
