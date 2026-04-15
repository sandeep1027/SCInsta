@interface FRSettingsNavigationController : NSObject

@property (strong, nonatomic) FRSettingsConfiguration * config;

{
    FRSettingsConfiguration * _config;
}

+ (void)applyStylesFromConfig:(id)arg1 toNavigationController:(id)arg2;
- (id)initWithRootViewController:(id)arg1 config:(id)arg2;
- (long long)opreferredStatusBarStyle;
- (void)applyStyles;
- (id)config;
- (void)setConfig:(id)arg1;
- (void).cxx_destruct;

@end
