@interface RGConfirmationAlert : NSObject

+ (void)showPostLikeConfirmationIfNeededWithTitle:(id)arg1 confirmButton:(id)arg2 confirmation:(id /* block */)arg3;
+ (void)showFollowConfirmationAlertWithCurrentState:(long long)arg1 confirmation:(id /* block */)arg2;
+ (void)showConfirmationIfNeededForKey:(id)arg1 title:(id)arg2 button:(id)arg3 origBlock:(id /* block */)arg4;
+ (void)showConfirmationIfNeededForKey:(id)arg1 title:(id)arg2 button:(id)arg3 origBlock:(id /* block */)arg4 cancelBlock:(id /* block */)arg5;
+ (void)showConfirmationAlertWithTitle:(id)arg1 confirmButton:(id)arg2 confirmation:(id /* block */)arg3;
+ (void)showConfirmationAlertWithTitle:(id)arg1 confirmButton:(id)arg2 onConfirm:(id /* block */)arg3 onCancel:(id /* block */)arg4;

@end
