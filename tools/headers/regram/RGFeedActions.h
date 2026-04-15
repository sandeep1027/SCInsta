@interface RGFeedActions : NSObject

+ (id)defaultFeedActions;
+ (id)actionButtonForView:(id)arg1 handler:(id /* block */)arg2;
+ (void)layoutOrAddButtonsToBarView:(id)arg1;
+ (void)layoutOrAddButtonsToInteractionCountsView:(id)arg1;
+ (void)layoutOrAddButtonsToSocialUFIView:(id)arg1;
+ (void)primaryActionTriggerdForButton:(id)arg1;
+ (long long)pageControlIndexFromView:(id)arg1;
+ (id)anyButtonFromBarView:(id)arg1;
+ (struct CGRect)anyButtonFrameFromBarView:(id)arg1;
+ (id)firstRightButton:(id)arg1;
+ (id)mediaFromBarView:(id)arg1;
+ (id)findButtonWithCountFromSelector:(SEL)arg1 fromView:(id)arg2;

@end
