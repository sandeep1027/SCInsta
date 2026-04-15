@interface RGActionButton : FRButton

@property (nonatomic) long long source;
@property (strong, nonatomic) NSArray * defaultActions;
@property (strong, nonatomic) NSArray * currentActions;
@property (strong, nonatomic) NSArray * actionsIdentifiers;
@property (strong, nonatomic) NSString * customActionsSettingsKey;
@property (strong, nonatomic) NSString * defaultActionSettingsKey;
@property (copy, nonatomic) id /* block */ handler;
@property (strong, nonatomic) RGMenuAction * activeAction;
@property (copy, nonatomic) id /* block */ actionHiddenProvider;
@property (copy, nonatomic) id /* block */ actionFallbackProvider;
@property (copy, nonatomic) id /* block */ menuTitleProvider;
@property (strong, nonatomic) NSString * menuTitle;

{
    id /* block */ _actionHiddenProvider;
    id /* block */ _actionFallbackProvider;
    id /* block */ _menuTitleProvider;
    NSString * _menuTitle;
    long long _source;
    NSArray * _defaultActions;
    NSArray * _currentActions;
    NSArray * _actionsIdentifiers;
    NSString * _customActionsSettingsKey;
    NSString * _defaultActionSettingsKey;
    id /* block */ _handler;
    RGMenuAction * _activeAction;
}

- (id)initWithSource:(long long)arg1 defaultActions:(id)arg2 customActionsSettingsKey:(id)arg3 defaultActionSettingsKey:(id)arg4 settingsChangeNotification:(id)arg5 handler:(id /* block */)arg6;
- (void)loadActions;
- (void)settingsDidChange;
- (id)resolveVisibleActionForIdentifier:(id)arg1;
- (void)configure;
- (id /* block */)actionHiddenProvider;
- (void)setActionHiddenProvider:(id /* block */)arg1;
- (id /* block */)actionFallbackProvider;
- (void)setActionFallbackProvider:(id /* block */)arg1;
- (id /* block */)menuTitleProvider;
- (void)setMenuTitleProvider:(id /* block */)arg1;
- (id)menuTitle;
- (void)setMenuTitle:(id)arg1;
- (long long)source;
- (void)setSource:(long long)arg1;
- (id)defaultActions;
- (void)setDefaultActions:(id)arg1;
- (id)currentActions;
- (void)setCurrentActions:(id)arg1;
- (id)actionsIdentifiers;
- (void)setActionsIdentifiers:(id)arg1;
- (id)customActionsSettingsKey;
- (void)setCustomActionsSettingsKey:(id)arg1;
- (id)defaultActionSettingsKey;
- (void)setDefaultActionSettingsKey:(id)arg1;
- (id /* block */)handler;
- (void)setHandler:(id /* block */)arg1;
- (id)activeAction;
- (void)setActiveAction:(id)arg1;
- (void).cxx_destruct;

@end
