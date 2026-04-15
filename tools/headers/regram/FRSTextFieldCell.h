@interface FRSTextFieldCell : FRSCell <UITextFieldDelegate>

@property (strong, nonatomic) UITextField * textfield;
@property (copy, nonatomic) id /* block */ fieldConfigurationBlock;
@property (strong, nonatomic) UIColor * placeholderColor;
@property (nonatomic) BOOL isLarge;
@property (strong, nonatomic) NSString * placeholder;
@property (nonatomic) double customTextFieldWidth;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    BOOL _isLarge;
    NSString * _placeholder;
    UITextField * _textfield;
    double _customTextFieldWidth;
    id /* block */ _fieldConfigurationBlock;
    UIColor * _placeholderColor;
}

+ (id)cellWithTitle:(id)arg1 placeholder:(id)arg2 settingsKey:(id)arg3 changeBlock:(id /* block */)arg4;
+ (id)cellWithPlaceholder:(id)arg1 settingsKey:(id)arg2 changeBlock:(id /* block */)arg3;
+ (id)cellWithTitle:(id)arg1 placeholder:(id)arg2 settingsKey:(id)arg3 postNotification:(id)arg4 changeBlock:(id /* block */)arg5;
- (void)configureTextFieldWithHandler:(id /* block */)arg1;
- (void)initializeCellWithConfiguration:(id)arg1;
- (void)layoutSubviews;
- (void)textFieldDidEndEditing:(id)arg1;
- (BOOL)textFieldShouldReturn:(id)arg1;
- (void)configureCellWithConfiguration:(id)arg1;
- (id)placeholder;
- (void)setPlaceholder:(id)arg1;
- (id)textfield;
- (void)setTextfield:(id)arg1;
- (double)customTextFieldWidth;
- (void)setCustomTextFieldWidth:(double)arg1;
- (id /* block */)fieldConfigurationBlock;
- (void)setFieldConfigurationBlock:(id /* block */)arg1;
- (id)placeholderColor;
- (void)setPlaceholderColor:(id)arg1;
- (BOOL)isLarge;
- (void)setIsLarge:(BOOL)arg1;
- (void).cxx_destruct;

@end
