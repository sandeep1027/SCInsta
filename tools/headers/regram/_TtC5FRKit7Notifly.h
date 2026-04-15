@interface _TtC5FRKit7Notifly : _TtC5FRKit11NotiflyBase

@property (nonatomic, readonly) UIImageView * imageView;
@property (nonatomic) struct UIEdgeInsets layoutMargins;
@property (nonatomic, strong) UIColor * backgroundColor;
@property (nonatomic) BOOL insetsLayoutMarginsFromSafeArea;
@property (nonatomic, copy) NSString * title;
@property (nonatomic, copy) NSString * subtitle;

{
    id contentConstraints;
    id contentStackView;
    id labelStackView;
    id titleLabel;
    id subtitleLabel;
    UIImageView * imageView;
    id backgroundView;
    id configuration;
}

- (id)imageView;
- (struct UIEdgeInsets)layoutMargins;
- (void)setLayoutMargins:(struct UIEdgeInsets)arg1;
- (id)backgroundColor;
- (void)setBackgroundColor:(id)arg1;
- (BOOL)insetsLayoutMarginsFromSafeArea;
- (void)setInsetsLayoutMarginsFromSafeArea:(BOOL)arg1;
- (id)title;
- (void)setTitle:(id)arg1;
- (id)subtitle;
- (void)setSubtitle:(id)arg1;
- (struct CGSize)systemLayoutSizeFittingSize:(struct CGSize)arg1 withHorizontalFittingPriority:(float)arg2 verticalFittingPriority:(float)arg3;
- (void).cxx_destruct;

@end
