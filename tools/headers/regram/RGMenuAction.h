@interface RGMenuAction : NSObject

@property (strong, nonatomic) NSString * identifier;
@property (strong, nonatomic) NSString * title;
@property (strong, nonatomic) NSString * desc;
@property (strong, nonatomic) NSString * subtitle;
@property (strong, nonatomic) UIImage * actionImage;
@property (strong, nonatomic) UIImage * buttonImage;
@property (nonatomic) BOOL isCustom;
@property (readonly, nonatomic) NSString * sectionId;

{
    BOOL _isCustom;
    NSString * _identifier;
    NSString * _title;
    NSString * _subtitle;
    NSString * _desc;
    UIImage * _actionImage;
    UIImage * _buttonImage;
    NSString * _sectionId;
}

+ (id)actionWithIdentifier:(id)arg1 source:(long long)arg2;
+ (id)actionsWithIdentifiers:(id)arg1 source:(long long)arg2;
+ (id)actionWithIdentifier:(id)arg1 source:(long long)arg2 handler:(id /* block */)arg3;
+ (id)identifiersFromActions:(id)arg1;
+ (id)actionsByRemovingIdentifiers:(id)arg1 fromActions:(id)arg2;
+ (id)menuWithTitle:(id)arg1 actions:(id)arg2 source:(long long)arg3 handler:(id /* block */)arg4 hiddenProvider:(id /* block */)arg5;
+ (id)getCurrentActionsWithKey:(id)arg1 defaultActions:(id)arg2;
+ (id /* block */)defaultActionButtonFallbackProvider;
- (id)actionWithHandler:(id /* block */)arg1;
- (id)identifier;
- (void)setIdentifier:(id)arg1;
- (id)title;
- (void)setTitle:(id)arg1;
- (id)subtitle;
- (void)setSubtitle:(id)arg1;
- (id)desc;
- (void)setDesc:(id)arg1;
- (id)actionImage;
- (void)setActionImage:(id)arg1;
- (id)buttonImage;
- (void)setButtonImage:(id)arg1;
- (id)sectionId;
- (BOOL)isCustom;
- (void)setIsCustom:(BOOL)arg1;
- (void).cxx_destruct;

@end
