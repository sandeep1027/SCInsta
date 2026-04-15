@interface FRButton : NSObject

@property (nonatomic) BOOL isMenuShowing;
@property (nonatomic) BOOL enableTapHaptic;
@property (nonatomic) long long tapFeedbackStyle;
@property (nonatomic) BOOL enableMenuHaptic;
@property (nonatomic) long long menuFeedbackStyle;
@property (copy, nonatomic) id /* block */ onMenuWillDisplay;
@property (copy, nonatomic) id /* block */ onMenuWillEnd;
@property (copy, nonatomic) id /* block */ onTouchUpInside;
@property (copy, nonatomic) id /* block */ onMenuActionTriggered;

{
    BOOL _enableTapHaptic;
    BOOL _enableMenuHaptic;
    BOOL _isMenuShowing;
    long long _tapFeedbackStyle;
    long long _menuFeedbackStyle;
    id /* block */ _onMenuWillDisplay;
    id /* block */ _onMenuWillEnd;
    id /* block */ _onTouchUpInside;
    id /* block */ _onMenuActionTriggered;
}

- (void)setOnTouchUpInside:(id /* block */)arg1;
- (void)_button:(id)arg1 touchUpInsideWithEvent:(id)arg2;
- (void)setOnMenuActionTriggered:(id /* block */)arg1;
- (void)_button:(id)arg1 menuActionTriggered:(id)arg2;
- (void)contextMenuInteraction:(id)arg1 willDisplayMenuForConfiguration:(id)arg2 animator:(id)arg3;
- (void)contextMenuInteraction:(id)arg1 willEndForConfiguration:(id)arg2 animator:(id)arg3;
- (BOOL)enableTapHaptic;
- (void)setEnableTapHaptic:(BOOL)arg1;
- (long long)tapFeedbackStyle;
- (void)setTapFeedbackStyle:(long long)arg1;
- (BOOL)enableMenuHaptic;
- (void)setEnableMenuHaptic:(BOOL)arg1;
- (long long)menuFeedbackStyle;
- (void)setMenuFeedbackStyle:(long long)arg1;
- (id /* block */)onMenuWillDisplay;
- (void)setOnMenuWillDisplay:(id /* block */)arg1;
- (id /* block */)onMenuWillEnd;
- (void)setOnMenuWillEnd:(id /* block */)arg1;
- (id /* block */)onTouchUpInside;
- (id /* block */)onMenuActionTriggered;
- (BOOL)isMenuShowing;
- (void)setIsMenuShowing:(BOOL)arg1;
- (void).cxx_destruct;

@end
