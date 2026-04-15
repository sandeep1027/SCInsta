@interface FRSPickerViewController : NSObject <UIPickerViewDelegate, UIPickerViewDataSource>

@property (nonatomic) BOOL isDatePicker;
@property (strong, nonatomic) UIDatePicker * datePicker;
@property (strong, nonatomic) UIPickerView * pickerView;
@property (strong, nonatomic) NSArray * items;
@property (strong, nonatomic) NSArray * values;
@property (copy, nonatomic) id /* block */ pickerCancelBlock;
@property (copy, nonatomic) id /* block */ pickerSaveBlock;
@property (copy, nonatomic) id /* block */ datePickerSaveBlock;
@property (strong, nonatomic) FRSettingsConfiguration * config;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    BOOL _isDatePicker;
    id /* block */ _pickerCancelBlock;
    id /* block */ _pickerSaveBlock;
    id /* block */ _datePickerSaveBlock;
    FRSettingsConfiguration * _config;
    UIDatePicker * _datePicker;
    UIPickerView * _pickerView;
    NSArray * _items;
    NSArray * _values;
}

- (id)initDatePickerWithTitle:(id)arg1;
- (id)initPickerWithTitle:(id)arg1 items:(id)arg2 values:(id)arg3;
- (void)viewDidLoad;
- (long long)preferredStatusBarStyle;
- (void)viewWillAppear:(BOOL)arg1;
- (void)viewDidLayoutSubviews;
- (void)configureDatePickerWithHandler:(id /* block */)arg1;
- (void)configurePickerViewWithHandler:(id /* block */)arg1;
- (void)didTapCancel;
- (void)didTapSave;
- (long long)numberOfComponentsInPickerView:(id)arg1;
- (long long)pickerView:(id)arg1 numberOfRowsInComponent:(long long)arg2;
- (id)pickerView:(id)arg1 titleForRow:(long long)arg2 forComponent:(long long)arg3;
- (id)pickerView:(id)arg1 attributedTitleForRow:(long long)arg2 forComponent:(long long)arg3;
- (id /* block */)pickerCancelBlock;
- (void)setPickerCancelBlock:(id /* block */)arg1;
- (id /* block */)pickerSaveBlock;
- (void)setPickerSaveBlock:(id /* block */)arg1;
- (id /* block */)datePickerSaveBlock;
- (void)setDatePickerSaveBlock:(id /* block */)arg1;
- (id)config;
- (void)setConfig:(id)arg1;
- (BOOL)isDatePicker;
- (void)setIsDatePicker:(BOOL)arg1;
- (id)datePicker;
- (void)setDatePicker:(id)arg1;
- (id)pickerView;
- (void)setPickerView:(id)arg1;
- (id)items;
- (void)setItems:(id)arg1;
- (id)values;
- (void)setValues:(id)arg1;
- (void).cxx_destruct;

@end
