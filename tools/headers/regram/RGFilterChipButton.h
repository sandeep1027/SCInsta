@interface RGFilterChipButton : NSObject

@property (strong, nonatomic) NSNumber * filterValue;
@property (nonatomic) BOOL isFilterSelected;

{
    BOOL _isFilterSelected;
    NSNumber * _filterValue;
}

- (id)initWithFrame:(struct CGRect)arg1;
- (void)setIsFilterSelected:(BOOL)arg1;
- (void)updateAppearance;
- (id)filterValue;
- (void)setFilterValue:(id)arg1;
- (BOOL)isFilterSelected;
- (void).cxx_destruct;

@end
