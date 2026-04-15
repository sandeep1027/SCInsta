@interface FRAction : NSObject <FRListItem>

@property (nonatomic) long long type;
@property (strong, nonatomic) NSString * title;
@property (strong, nonatomic) NSString * subtitle;
@property (strong, nonatomic) UIImage * image;
@property (strong, nonatomic) NSString * identifier;
@property (copy, nonatomic) id /* block */ handler;
@property (copy, nonatomic) id /* block */ isEnabled;
@property (strong, nonatomic) NSArray * children;
@property (readonly, nonatomic) NSString * listItemTitle;
@property (readonly, nonatomic) NSString * listItemIdentifier;
@property (readonly, nonatomic) UIImage * listItemImage;
@property (readonly, nonatomic) NSString * listItemSubtitle;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    long long _type;
    NSString * _title;
    NSString * _subtitle;
    UIImage * _image;
    NSString * _identifier;
    id /* block */ _handler;
    id /* block */ _isEnabled;
    NSArray * _children;
}

+ (id)actionWithTitle:(id)arg1 image:(id)arg2 identifier:(id)arg3 handler:(id /* block */)arg4;
+ (id)actionWithTitle:(id)arg1 image:(id)arg2 identifier:(id)arg3 isEnabled:(id /* block */)arg4 handler:(id /* block */)arg5;
+ (id)inlineMenuActionWithChildren:(id)arg1;
+ (id)collapsibleMenuActionWithTitle:(id)arg1 image:(id)arg2 identifier:(id)arg3 isEnabled:(id /* block */)arg4 children:(id)arg5;
+ (id)infoActionWithTitle:(id)arg1 subtitle:(id)arg2 image:(id)arg3;
+ (id)actionWithIdentifier:(id)arg1 fromActions:(id)arg2;
+ (id)enabledActionsFromActions:(id)arg1 provider:(id)arg2;
+ (id)defaultActionCellForActions:(id)arg1 title:(id)arg2 settingsKey:(id)arg3 settingsSaver:(id)arg4 settingsConfig:(id)arg5 defaultValueTitle:(id)arg6 footerText:(id)arg7 postNotification:(id)arg8 onChange:(id /* block */)arg9;
+ (id)realActionsFromActions:(id)arg1;
+ (id)defaultActionListControllerWithTitle:(id)arg1 actions:(id)arg2 settingsKey:(id)arg3 settingsSaver:(id)arg4 settingsConfig:(id)arg5 defaultValueTitle:(id)arg6 footerText:(id)arg7 postNotification:(id)arg8 onChange:(id /* block */)arg9;
- (id)systemElementWithProvider:(id)arg1;
- (id)listItemTitle;
- (id)listItemIdentifier;
- (id)listItemImage;
- (id)listItemSubtitle;
- (BOOL)isEnabledForProvider:(id)arg1;
- (long long)type;
- (void)setType:(long long)arg1;
- (id)title;
- (void)setTitle:(id)arg1;
- (id)subtitle;
- (void)setSubtitle:(id)arg1;
- (id)image;
- (void)setImage:(id)arg1;
- (id)identifier;
- (void)setIdentifier:(id)arg1;
- (id /* block */)handler;
- (void)setHandler:(id /* block */)arg1;
- (id /* block */)isEnabled;
- (void)setIsEnabled:(id /* block */)arg1;
- (id)children;
- (void)setChildren:(id)arg1;
- (void).cxx_destruct;

@end
