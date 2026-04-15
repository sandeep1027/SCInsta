@interface FRSListCell : FRSCell

@property (strong, nonatomic) NSArray * items;
@property (strong, nonatomic) NSArray * values;
@property (strong, nonatomic) NSString * footerText;
@property (nonatomic) BOOL disablePopViewOnSelection;

{
    BOOL _disablePopViewOnSelection;
    NSArray * _items;
    NSArray * _values;
    NSString * _footerText;
}

+ (id)cellWithTitle:(id)arg1 settingsKey:(id)arg2 items:(id)arg3 values:(id)arg4 changeBlock:(id /* block */)arg5;
+ (id)cellWithTitle:(id)arg1 settingsKey:(id)arg2 items:(id)arg3 values:(id)arg4 footerText:(id)arg5 changeBlock:(id /* block */)arg6;
- (void)configureCellWithConfiguration:(id)arg1;
- (void)updateCellWithValue:(id)arg1;
- (void)didSelectCellAtIndexPath:(id)arg1 fromController:(id)arg2;
- (id)items;
- (void)setItems:(id)arg1;
- (id)values;
- (void)setValues:(id)arg1;
- (id)footerText;
- (void)setFooterText:(id)arg1;
- (BOOL)disablePopViewOnSelection;
- (void)setDisablePopViewOnSelection:(BOOL)arg1;
- (void).cxx_destruct;

@end
