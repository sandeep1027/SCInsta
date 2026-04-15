@interface FRSettingsStyle : NSObject

@property (nonatomic) BOOL hideLargeTitles;
@property (nonatomic) long long tableStyle;
@property (nonatomic) BOOL fullWidthSeparators;
@property (nonatomic) long long statusBarStyle;
@property (strong, nonatomic) UIColor * navTitleColor;
@property (strong, nonatomic) UIColor * navTintColor;
@property (strong, nonatomic) UIColor * navBarTintColor;
@property (strong, nonatomic) UIColor * tableTintColor;
@property (strong, nonatomic) UIColor * tableSeparatorColor;
@property (strong, nonatomic) UIColor * tableBackgroundColor;
@property (strong, nonatomic) UIColor * cellSwitchOnTintColor;
@property (strong, nonatomic) UIColor * cellSwitchThumbTintColor;
@property (strong, nonatomic) UIColor * cellFirstColor;
@property (strong, nonatomic) UIColor * cellSecondColor;
@property (strong, nonatomic) UIColor * cellThirdColor;
@property (strong, nonatomic) UIColor * cellBackgroundColor;
@property (strong, nonatomic) UIColor * cellSelectedBackgroundColor;
@property (nonatomic) long long keyboardAppearance;
@property (nonatomic) BOOL extendedLayoutIncludesOpaqueBars;

{
    BOOL _hideLargeTitles;
    BOOL _fullWidthSeparators;
    BOOL _extendedLayoutIncludesOpaqueBars;
    long long _tableStyle;
    long long _statusBarStyle;
    UIColor * _navTitleColor;
    UIColor * _navTintColor;
    UIColor * _navBarTintColor;
    UIColor * _tableTintColor;
    UIColor * _tableSeparatorColor;
    UIColor * _tableBackgroundColor;
    UIColor * _cellSwitchOnTintColor;
    UIColor * _cellSwitchThumbTintColor;
    UIColor * _cellFirstColor;
    UIColor * _cellSecondColor;
    UIColor * _cellThirdColor;
    UIColor * _cellBackgroundColor;
    UIColor * _cellSelectedBackgroundColor;
    long long _keyboardAppearance;
}

- (id)init;
- (BOOL)hideLargeTitles;
- (void)setHideLargeTitles:(BOOL)arg1;
- (long long)tableStyle;
- (void)setTableStyle:(long long)arg1;
- (BOOL)fullWidthSeparators;
- (void)setFullWidthSeparators:(BOOL)arg1;
- (long long)statusBarStyle;
- (void)setStatusBarStyle:(long long)arg1;
- (id)navTitleColor;
- (void)setNavTitleColor:(id)arg1;
- (id)navTintColor;
- (void)setNavTintColor:(id)arg1;
- (id)navBarTintColor;
- (void)setNavBarTintColor:(id)arg1;
- (id)tableTintColor;
- (void)setTableTintColor:(id)arg1;
- (id)tableSeparatorColor;
- (void)setTableSeparatorColor:(id)arg1;
- (id)tableBackgroundColor;
- (void)setTableBackgroundColor:(id)arg1;
- (id)cellSwitchOnTintColor;
- (void)setCellSwitchOnTintColor:(id)arg1;
- (id)cellSwitchThumbTintColor;
- (void)setCellSwitchThumbTintColor:(id)arg1;
- (id)cellFirstColor;
- (void)setCellFirstColor:(id)arg1;
- (id)cellSecondColor;
- (void)setCellSecondColor:(id)arg1;
- (id)cellThirdColor;
- (void)setCellThirdColor:(id)arg1;
- (id)cellBackgroundColor;
- (void)setCellBackgroundColor:(id)arg1;
- (id)cellSelectedBackgroundColor;
- (void)setCellSelectedBackgroundColor:(id)arg1;
- (long long)keyboardAppearance;
- (void)setKeyboardAppearance:(long long)arg1;
- (BOOL)extendedLayoutIncludesOpaqueBars;
- (void)setExtendedLayoutIncludesOpaqueBars:(BOOL)arg1;
- (void).cxx_destruct;

@end
