@interface FRSimpleActionButton : FRButton

@property (strong, nonatomic) UIImage * defaultActionImage;

{
    UIImage * _defaultActionImage;
}

- (id)initWithDefaultActionImage:(id)arg1;
- (void)configureWithEnabledActions:(id)arg1 defaultActionIdentifier:(id)arg2 provider:(id)arg3;
- (id)defaultActionImage;
- (void)setDefaultActionImage:(id)arg1;
- (void).cxx_destruct;

@end
