@interface RGSettingsController : FRSettingsController

@property (copy, nonatomic) id /* block */ didAppearBlock;
@property (copy, nonatomic) id /* block */ didDisappearBlock;
@property (copy, nonatomic) id /* block */ willAppearBlock;
@property (copy, nonatomic) id /* block */ willDisappearBlock;

{
    id /* block */ _didAppearBlock;
    id /* block */ _didDisappearBlock;
    id /* block */ _willAppearBlock;
    id /* block */ _willDisappearBlock;
}

+ (id)settingsConfiguration;
+ (id)settingsControllerWithTitle:(id)arg1 sections:(id)arg2;
+ (id)settingsControllerWithTitle:(id)arg1 sections:(id)arg2 configuration:(id)arg3;
+ (void)presentSettingsControllerWithTitle:(id)arg1 sections:(id)arg2;
+ (id)createSettingsStyle;
+ (void)presentInfoControllerWithTitle:(id)arg1 sections:(id)arg2;
+ (void)presentInfoControllerWithTitle:(id)arg1 sections:(id)arg2 startSmall:(BOOL)arg3;
+ (id)infoControllerWithTitle:(id)arg1 sections:(id)arg2;
+ (void)presentMessageEditHistory:(id)arg1 startSmall:(BOOL)arg2;
- (void)dealloc;
- (void)viewDidLoad;
- (void)viewWillAppear:(BOOL)arg1;
- (void)viewWillDisappear:(BOOL)arg1;
- (void)viewDidAppear:(BOOL)arg1;
- (void)viewDidDisappear:(BOOL)arg1;
- (id /* block */)didAppearBlock;
- (void)setDidAppearBlock:(id /* block */)arg1;
- (id /* block */)didDisappearBlock;
- (void)setDidDisappearBlock:(id /* block */)arg1;
- (id /* block */)willAppearBlock;
- (void)setWillAppearBlock:(id /* block */)arg1;
- (id /* block */)willDisappearBlock;
- (void)setWillDisappearBlock:(id /* block */)arg1;
- (void).cxx_destruct;

@end
