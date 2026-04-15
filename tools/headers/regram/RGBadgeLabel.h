@interface RGBadgeLabel : NSObject

@property (strong, nonatomic) UIColor * badgeBackgroundColor;
@property (strong, nonatomic) UIColor * badgeTextColor;

{
    UIColor * _badgeBackgroundColor;
    UIColor * _badgeTextColor;
}

- (id)init;
- (id)initWithText:(id)arg1 backgroundColor:(id)arg2 textColor:(id)arg3;
- (void)setBadgeBackgroundColor:(id)arg1;
- (void)setBadgeTextColor:(id)arg1;
- (void)setBadgeText:(id)arg1;
- (struct CGSize)intrinsicContentSize;
- (id)badgeBackgroundColor;
- (id)badgeTextColor;
- (void).cxx_destruct;

@end
