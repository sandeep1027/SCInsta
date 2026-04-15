@interface RGAddUserController : NSObject <UITextFieldDelegate>

@property (strong, nonatomic) UIAlertAction * addAction;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    UIAlertAction * _addAction;
}

+ (id)sharedInstance;
+ (void)showAddControllerWithCompletion:(id /* block */)arg1;
+ (void)showAddControllerFromSender:(id)arg1 completion:(id /* block */)arg2;
+ (void)showAddControllerWithTitle:(id)arg1 message:(id)arg2 action:(id)arg3 sender:(id)arg4 completion:(id /* block */)arg5;
- (void)showAddControllerFromController:(id)arg1 sender:(id)arg2 completion:(id /* block */)arg3;
- (void)showAddControllerFromController:(id)arg1 title:(id)arg2 message:(id)arg3 action:(id)arg4 sender:(id)arg5 completion:(id /* block */)arg6;
- (void)textFieldDidChange:(id)arg1;
- (id)loadingAlertController;
- (id)addAction;
- (void)setAddAction:(id)arg1;
- (void).cxx_destruct;

@end
