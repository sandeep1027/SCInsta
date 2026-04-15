@interface SDWebImageTransition : NSObject

@property (nonatomic) BOOL avoidAutoSetImage;
@property (nonatomic) double duration;
@property (strong, nonatomic) CAMediaTimingFunction * timingFunction;
@property (nonatomic) unsigned long long animationOptions;
@property (copy, nonatomic) id /* block */ prepares;
@property (copy, nonatomic) id /* block */ animations;
@property (copy, nonatomic) id /* block */ completion;

{
    BOOL _avoidAutoSetImage;
    double _duration;
    CAMediaTimingFunction * _timingFunction;
    unsigned long long _animationOptions;
    id /* block */ _prepares;
    id /* block */ _animations;
    id /* block */ _completion;
}

+ (id)fadeTransition;
+ (id)fadeTransitionWithDuration:(double)arg1;
+ (id)flipFromLeftTransition;
+ (id)flipFromLeftTransitionWithDuration:(double)arg1;
+ (id)flipFromRightTransition;
+ (id)flipFromRightTransitionWithDuration:(double)arg1;
+ (id)flipFromTopTransition;
+ (id)flipFromTopTransitionWithDuration:(double)arg1;
+ (id)flipFromBottomTransition;
+ (id)flipFromBottomTransitionWithDuration:(double)arg1;
+ (id)curlUpTransition;
+ (id)curlUpTransitionWithDuration:(double)arg1;
+ (id)curlDownTransition;
+ (id)curlDownTransitionWithDuration:(double)arg1;
- (id)init;
- (BOOL)avoidAutoSetImage;
- (void)setAvoidAutoSetImage:(BOOL)arg1;
- (double)duration;
- (void)setDuration:(double)arg1;
- (id)timingFunction;
- (void)setTimingFunction:(id)arg1;
- (unsigned long long)animationOptions;
- (void)setAnimationOptions:(unsigned long long)arg1;
- (id /* block */)prepares;
- (void)setPrepares:(id /* block */)arg1;
- (id /* block */)animations;
- (void)setAnimations:(id /* block */)arg1;
- (id /* block */)completion;
- (void)setCompletion:(id /* block */)arg1;
- (void).cxx_destruct;

@end
