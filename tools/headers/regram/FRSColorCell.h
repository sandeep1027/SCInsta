@interface FRSColorCell : FRSCell

@property (strong, nonatomic) UISwitch * enableSwitch;
@property (strong, nonatomic) UIView * colorView;
@property (strong, nonatomic) UIView * colorBackgroundView;
@property (strong, nonatomic) NSLayoutConstraint * colorViewConstraint;
@property (strong, nonatomic) NSLayoutConstraint * colorBackgroundViewConstraint;
@property (strong, nonatomic) NSLayoutConstraint * colorViewSwitchConstraint;
@property (strong, nonatomic) NSLayoutConstraint * colorBackgroundViewSwitchConstraint;
@property (nonatomic) BOOL showSwitch;
@property (nonatomic) BOOL showColorWhenDisabled;
@property (strong, nonatomic) UIColor * currentColor;

{
    BOOL _showSwitch;
    BOOL _showColorWhenDisabled;
    UIColor * _currentColor;
    UISwitch * _enableSwitch;
    UIView * _colorView;
    UIView * _colorBackgroundView;
    NSLayoutConstraint * _colorViewConstraint;
    NSLayoutConstraint * _colorBackgroundViewConstraint;
    NSLayoutConstraint * _colorViewSwitchConstraint;
    NSLayoutConstraint * _colorBackgroundViewSwitchConstraint;
}

+ (id)cellWithTitle:(id)arg1 color:(id)arg2 selectionBlock:(id /* block */)arg3 changeBlock:(id /* block */)arg4;
+ (id)cellWithTitle:(id)arg1 color:(id)arg2 switchSettingsKey:(id)arg3 selectionBlock:(id /* block */)arg4 changeBlock:(id /* block */)arg5;
- (void)initializeCellWithConfiguration:(id)arg1;
- (void)switchChanged:(id)arg1;
- (void)configureCellWithConfiguration:(id)arg1;
- (void)setCurrentColor:(id)arg1;
- (void)setShowSwitch:(BOOL)arg1;
- (void)setShowColorWhenDisabled:(BOOL)arg1;
- (void)updateVisibilityOfColorView;
- (void)updateSwitchConstraints;
- (void)setSelected:(BOOL)arg1 animated:(BOOL)arg2;
- (void)setHighlighted:(BOOL)arg1 animated:(BOOL)arg2;
- (BOOL)showSwitch;
- (BOOL)showColorWhenDisabled;
- (id)currentColor;
- (id)enableSwitch;
- (void)setEnableSwitch:(id)arg1;
- (id)colorView;
- (void)setColorView:(id)arg1;
- (id)colorBackgroundView;
- (void)setColorBackgroundView:(id)arg1;
- (id)colorViewConstraint;
- (void)setColorViewConstraint:(id)arg1;
- (id)colorBackgroundViewConstraint;
- (void)setColorBackgroundViewConstraint:(id)arg1;
- (id)colorViewSwitchConstraint;
- (void)setColorViewSwitchConstraint:(id)arg1;
- (id)colorBackgroundViewSwitchConstraint;
- (void)setColorBackgroundViewSwitchConstraint:(id)arg1;
- (void).cxx_destruct;

@end
