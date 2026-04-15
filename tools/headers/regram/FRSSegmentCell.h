@interface FRSSegmentCell : FRSCell

@property (strong, nonatomic) UISegmentedControl * segmentedControl;
@property (nonatomic) BOOL isLarge;
@property (strong, nonatomic) NSArray * items;
@property (strong, nonatomic) NSArray * values;

{
    BOOL _isLarge;
    NSArray * _items;
    NSArray * _values;
    UISegmentedControl * _segmentedControl;
}

+ (id)cellWithSettingsKey:(id)arg1 items:(id)arg2 values:(id)arg3 changeBlock:(id /* block */)arg4;
+ (id)cellWithTitle:(id)arg1 settingsKey:(id)arg2 items:(id)arg3 values:(id)arg4 changeBlock:(id /* block */)arg5;
- (void)initializeCellWithConfiguration:(id)arg1;
- (void)configureCellWithConfiguration:(id)arg1;
- (void)segmentAction:(id)arg1;
- (id)currentValue;
- (void)layoutSubviews;
- (id)items;
- (void)setItems:(id)arg1;
- (id)values;
- (void)setValues:(id)arg1;
- (id)segmentedControl;
- (void)setSegmentedControl:(id)arg1;
- (BOOL)isLarge;
- (void)setIsLarge:(BOOL)arg1;
- (void).cxx_destruct;

@end
