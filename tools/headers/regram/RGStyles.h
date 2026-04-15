@interface RGStyles : NSObject

@property (nonatomic) long long type;
@property (strong, nonatomic) UIColor * tintColor;
@property (strong, nonatomic) UIColor * backgroundColor;
@property (strong, nonatomic) UIColor * secondaryBackgroundColor;
@property (strong, nonatomic) UIFont * cellPrimaryTextFont;
@property (strong, nonatomic) UIFont * cellSecondaryTextFont;
@property (strong, nonatomic) UIColor * cellPrimaryTextColor;
@property (strong, nonatomic) UIColor * cellSecondaryTextColor;
@property (strong, nonatomic) UIColor * cellBackgroundColor;
@property (strong, nonatomic) UIColor * cellSelectedBackgroundColor;
@property (strong, nonatomic) UIColor * tableSeparatorColor;
@property (strong, nonatomic) UIColor * settingsCellBackgroundColor;
@property (strong, nonatomic) UIColor * settingsCellSelectedBackgroundColor;
@property (strong, nonatomic) UIColor * settingsSwitchOnTintColor;

{
    long long _type;
    UIColor * _tintColor;
    UIColor * _backgroundColor;
    UIColor * _secondaryBackgroundColor;
    UIFont * _cellPrimaryTextFont;
    UIFont * _cellSecondaryTextFont;
    UIColor * _cellPrimaryTextColor;
    UIColor * _cellSecondaryTextColor;
    UIColor * _cellBackgroundColor;
    UIColor * _cellSelectedBackgroundColor;
    UIColor * _tableSeparatorColor;
    UIColor * _settingsCellBackgroundColor;
    UIColor * _settingsCellSelectedBackgroundColor;
    UIColor * _settingsSwitchOnTintColor;
}

+ (id)defaultStyle;
+ (id)mainStyle;
+ (id)newIGStyle;
+ (id)navigationBarAppearanceWithBackgroundColor:(id)arg1;
+ (id)gradientStarImageWithSize:(struct CGSize)arg1;
- (void)applyStylesToSegmentedControl:(id)arg1;
- (long long)type;
- (void)setType:(long long)arg1;
- (id)tintColor;
- (void)setTintColor:(id)arg1;
- (id)backgroundColor;
- (void)setBackgroundColor:(id)arg1;
- (id)secondaryBackgroundColor;
- (void)setSecondaryBackgroundColor:(id)arg1;
- (id)cellPrimaryTextFont;
- (void)setCellPrimaryTextFont:(id)arg1;
- (id)cellSecondaryTextFont;
- (void)setCellSecondaryTextFont:(id)arg1;
- (id)cellPrimaryTextColor;
- (void)setCellPrimaryTextColor:(id)arg1;
- (id)cellSecondaryTextColor;
- (void)setCellSecondaryTextColor:(id)arg1;
- (id)cellBackgroundColor;
- (void)setCellBackgroundColor:(id)arg1;
- (id)cellSelectedBackgroundColor;
- (void)setCellSelectedBackgroundColor:(id)arg1;
- (id)tableSeparatorColor;
- (void)setTableSeparatorColor:(id)arg1;
- (id)settingsCellBackgroundColor;
- (void)setSettingsCellBackgroundColor:(id)arg1;
- (id)settingsCellSelectedBackgroundColor;
- (void)setSettingsCellSelectedBackgroundColor:(id)arg1;
- (id)settingsSwitchOnTintColor;
- (void)setSettingsSwitchOnTintColor:(id)arg1;
- (void).cxx_destruct;

@end
