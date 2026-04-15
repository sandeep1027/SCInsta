@interface FRSPickerCell : FRSCell

@property (nonatomic) BOOL isDatePicker;
@property (strong, nonatomic) FRSPickerViewController * datePickerController;
@property (copy, nonatomic) id /* block */ datePickerConfigurationHandler;
@property (strong, nonatomic) FRSPickerViewController * pickerController;
@property (copy, nonatomic) id /* block */ pickerConfigurationHandler;
@property (strong, nonatomic) NSArray * items;
@property (strong, nonatomic) NSArray * values;
@property (strong, nonatomic) NSDateFormatter * dateFormatter;

{
    BOOL _isDatePicker;
    NSDateFormatter * _dateFormatter;
    FRSPickerViewController * _datePickerController;
    id /* block */ _datePickerConfigurationHandler;
    FRSPickerViewController * _pickerController;
    id /* block */ _pickerConfigurationHandler;
    NSArray * _items;
    NSArray * _values;
}

+ (id)pickerCellWithSettingsKey:(id)arg1 items:(id)arg2 values:(id)arg3;
+ (id)pickerCellWithSettingsKey:(id)arg1 items:(id)arg2 values:(id)arg3 configurationHandler:(id /* block */)arg4;
+ (id)pickerCellWithSettingsKey:(id)arg1 items:(id)arg2 values:(id)arg3 changeBlock:(id /* block */)arg4;
+ (id)pickerCellWithSettingsKey:(id)arg1 items:(id)arg2 values:(id)arg3 changeBlock:(id /* block */)arg4 configurationHandler:(id /* block */)arg5;
+ (id)pickerCellWithTitle:(id)arg1 settingsKey:(id)arg2 items:(id)arg3 values:(id)arg4;
+ (id)pickerCellWithTitle:(id)arg1 settingsKey:(id)arg2 items:(id)arg3 values:(id)arg4 configurationHandler:(id /* block */)arg5;
+ (id)pickerCellWithTitle:(id)arg1 settingsKey:(id)arg2 items:(id)arg3 values:(id)arg4 changeBlock:(id /* block */)arg5;
+ (id)pickerCellWithTitle:(id)arg1 settingsKey:(id)arg2 items:(id)arg3 values:(id)arg4 changeBlock:(id /* block */)arg5 configurationHandler:(id /* block */)arg6;
+ (id)datePickerCellWithSettingsKey:(id)arg1;
+ (id)datePickerCellWithSettingsKey:(id)arg1 configurationHandler:(id /* block */)arg2;
+ (id)datePickerCellWithSettingsKey:(id)arg1 changeBlock:(id /* block */)arg2;
+ (id)datePickerCellWithSettingsKey:(id)arg1 changeBlock:(id /* block */)arg2 configurationHandler:(id /* block */)arg3;
+ (id)datePickerCellWithTitle:(id)arg1 settingsKey:(id)arg2;
+ (id)datePickerCellWithTitle:(id)arg1 settingsKey:(id)arg2 configurationHandler:(id /* block */)arg3;
+ (id)datePickerCellWithTitle:(id)arg1 settingsKey:(id)arg2 changeBlock:(id /* block */)arg3;
+ (id)datePickerCellWithTitle:(id)arg1 settingsKey:(id)arg2 changeBlock:(id /* block */)arg3 configurationHandler:(id /* block */)arg4;
- (void)initializeCellWithConfiguration:(id)arg1;
- (void)configureCellWithConfiguration:(id)arg1;
- (void)updateCurrentValue;
- (void)updateLabelWithValue:(id)arg1;
- (void)didSelectCellAtIndexPath:(id)arg1 fromController:(id)arg2;
- (id)dateFormatter;
- (void)setDateFormatter:(id)arg1;
- (BOOL)isDatePicker;
- (void)setIsDatePicker:(BOOL)arg1;
- (id)datePickerController;
- (void)setDatePickerController:(id)arg1;
- (id /* block */)datePickerConfigurationHandler;
- (void)setDatePickerConfigurationHandler:(id /* block */)arg1;
- (id)pickerController;
- (void)setPickerController:(id)arg1;
- (id /* block */)pickerConfigurationHandler;
- (void)setPickerConfigurationHandler:(id /* block */)arg1;
- (id)items;
- (void)setItems:(id)arg1;
- (id)values;
- (void)setValues:(id)arg1;
- (void).cxx_destruct;

@end
