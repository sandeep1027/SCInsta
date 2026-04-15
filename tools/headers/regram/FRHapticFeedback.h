@interface FRHapticFeedback : NSObject

+ (void)playFeedbackWithName:(id)arg1;
+ (void)playFeedbackStyle:(long long)arg1;
+ (void)playLightImpact;
+ (void)playMediumImpact;
+ (void)playHeavyImpact;
+ (void)playRigidImpact;
+ (void)playSoftImpact;
+ (void)playSuccessNotification;
+ (void)playWarningNotification;
+ (void)playErrorNotification;
+ (void)playSelectionFeedback;
+ (void)playMenuShownHaptic;
+ (void)playButtonTappedHaptic;

@end
