@interface RGSortChipButton : NSObject

@property (nonatomic) long long sortMode;
@property (nonatomic) BOOL isSelected;

{
    BOOL _isSelected;
    long long _sortMode;
}

- (id)initWithFrame:(struct CGRect)arg1;
- (void)setIsSelected:(BOOL)arg1;
- (void)updateAppearance;
- (long long)sortMode;
- (void)setSortMode:(long long)arg1;
- (BOOL)isSelected;

@end
