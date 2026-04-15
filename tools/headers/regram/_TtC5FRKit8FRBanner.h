@interface _TtC5FRKit8FRBanner : NSObject

+ (void)showSuccessWithTitle:(id)arg1 subtitle:(id)arg2;
+ (void)showErrorWithTitle:(id)arg1 subtitle:(id)arg2;
+ (void)showWarningWithTitle:(id)arg1 subtitle:(id)arg2;
+ (void)showWithTitle:(id)arg1 subtitle:(id)arg2 image:(id)arg3 haptic:(long long)arg4 fullWidth:(BOOL)arg5;
+ (void)showWithTitle:(id)arg1 subtitle:(id)arg2 image:(id)arg3 imageColor:(id)arg4 haptic:(long long)arg5 fullWidth:(BOOL)arg6;
+ (void)showWithTitle:(id)arg1 subtitle:(id)arg2 image:(id)arg3 imageColor:(id)arg4 duration:(double)arg5 haptic:(long long)arg6 fullWidth:(BOOL)arg7;
+ (void)showWithTitle:(id)arg1 subtitle:(id)arg2 image:(id)arg3 imageColor:(id)arg4 duration:(double)arg5 haptic:(long long)arg6 fullWidth:(BOOL)arg7 onTap:(id /* block */)arg8 onSwipe:(id /* block */)arg9;
+ (id)createBannerWithTitle:(id)arg1 subtitle:(id)arg2 image:(id)arg3 imageColor:(id)arg4 duration:(double)arg5 haptic:(long long)arg6 fullWidth:(BOOL)arg7 onTap:(id /* block */)arg8 onSwipe:(id /* block */)arg9;
- (id)init;

@end
