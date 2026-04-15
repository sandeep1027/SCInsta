@interface FRAlertController : NSObject

@property (strong, nonatomic) NSMutableArray * actions;
@property (strong, nonatomic) NSMutableArray * textFieldsConfigurationHandlers;
@property (strong, nonatomic) UIAlertController * alertController;
@property (nonatomic) long long style;
@property (strong, nonatomic) UIAlertAction * fieldSubmitAction;
@property (copy, nonatomic) id /* block */ shouldEnableFieldSubmitAction;
@property (strong, nonatomic) NSString * title;
@property (strong, nonatomic) NSString * message;
@property (strong, nonatomic) UIColor * tintColor;

{
    NSString * _title;
    NSString * _message;
    UIColor * _tintColor;
    NSMutableArray * _actions;
    NSMutableArray * _textFieldsConfigurationHandlers;
    UIAlertController * _alertController;
    long long _style;
    UIAlertAction * _fieldSubmitAction;
    id /* block */ _shouldEnableFieldSubmitAction;
}

+ (BOOL)isAlertPresented;
+ (id)alertWithTitle:(id)arg1 message:(id)arg2;
+ (id)sheetWithTitle:(id)arg1 message:(id)arg2;
+ (void)showAlertFromController:(id)arg1 title:(id)arg2 message:(id)arg3 cancelTitle:(id)arg4 cancelAction:(id /* block */)arg5;
+ (void)showAlertFromController:(id)arg1 title:(id)arg2 message:(id)arg3 cancelTitle:(id)arg4;
+ (void)showAlertWithTitle:(id)arg1 message:(id)arg2 cancelTitle:(id)arg3 cancelAction:(id /* block */)arg4;
+ (void)showAlertWithTitle:(id)arg1 message:(id)arg2 cancelTitle:(id)arg3;
+ (void)showDestructiveSheetWithButtonTitle:(id)arg1 cancelTitle:(id)arg2 destructiveAction:(id /* block */)arg3;
+ (void)showDestructiveSheetWithTitle:(id)arg1 message:(id)arg2 destructiveTitle:(id)arg3 cancelTitle:(id)arg4 destructiveAction:(id /* block */)arg5;
+ (void)showDestructiveSheetFromController:(id)arg1 title:(id)arg2 message:(id)arg3 destructiveTitle:(id)arg4 cancelTitle:(id)arg5 destructiveAction:(id /* block */)arg6;
+ (void)showDestructiveAlertWithButtonTitle:(id)arg1 cancelTitle:(id)arg2 destructiveAction:(id /* block */)arg3;
+ (void)showDestructiveAlertWithTitle:(id)arg1 message:(id)arg2 destructiveTitle:(id)arg3 cancelTitle:(id)arg4 destructiveAction:(id /* block */)arg5;
+ (void)showDestructiveAlertFromController:(id)arg1 title:(id)arg2 message:(id)arg3 destructiveTitle:(id)arg4 cancelTitle:(id)arg5 destructiveAction:(id /* block */)arg6;
+ (void)showTextFieldAlertFromController:(id)arg1 title:(id)arg2 message:(id)arg3 currentText:(id)arg4 placeholder:(id)arg5 cancelTitle:(id)arg6 submitTitle:(id)arg7 submitAction:(id /* block */)arg8 shouldEnableSubmitBlock:(id /* block */)arg9;
+ (void)showTextFieldAlertFromController:(id)arg1 title:(id)arg2 message:(id)arg3 currentText:(id)arg4 placeholder:(id)arg5 cancelTitle:(id)arg6 submitTitle:(id)arg7 configurationHandler:(id /* block */)arg8 submitAction:(id /* block */)arg9 shouldEnableSubmitBlock:(id /* block */)arg10;
- (void)addButtonWithTitle:(id)arg1 action:(id /* block */)arg2;
- (void)addDestructiveButtonWithTitle:(id)arg1 action:(id /* block */)arg2;
- (void)addCancelButtonWithTitle:(id)arg1 action:(id /* block */)arg2;
- (void)removeButtonWithTitle:(id)arg1;
- (void)addTextFieldWithConfigurationHandler:(id /* block */)arg1;
- (id)textFields;
- (id)textfieldAtIndex:(long long)arg1;
- (void)show;
- (void)showFromController:(id)arg1;
- (void)showFromController:(id)arg1 sender:(id)arg2;
- (void)dismiss;
- (void)dismissWithCompletion:(id /* block */)arg1;
- (void)alertTextFieldDidChange:(id)arg1;
- (id)title;
- (void)setTitle:(id)arg1;
- (id)message;
- (void)setMessage:(id)arg1;
- (id)tintColor;
- (void)setTintColor:(id)arg1;
- (id)actions;
- (void)setActions:(id)arg1;
- (id)textFieldsConfigurationHandlers;
- (void)setTextFieldsConfigurationHandlers:(id)arg1;
- (id)alertController;
- (void)setAlertController:(id)arg1;
- (long long)style;
- (void)setStyle:(long long)arg1;
- (id)fieldSubmitAction;
- (void)setFieldSubmitAction:(id)arg1;
- (id /* block */)shouldEnableFieldSubmitAction;
- (void)setShouldEnableFieldSubmitAction:(id /* block */)arg1;
- (void).cxx_destruct;

@end
