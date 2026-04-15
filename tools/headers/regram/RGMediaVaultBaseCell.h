@interface RGMediaVaultBaseCell : NSObject <UIContextMenuInteractionDelegate>

@property (strong, nonatomic) UIView * containerView;
@property (strong, nonatomic) UIView * separatorView;
@property (nonatomic) double cornerRadius;
@property (nonatomic) unsigned long long maskedCorners;
@property (nonatomic) BOOL showSeparator;
@property (nonatomic) BOOL selectionHighlighted;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    BOOL _selectionHighlighted;
    BOOL _showSeparator;
    UIView * _containerView;
    UIView * _separatorView;
    double _cornerRadius;
    unsigned long long _maskedCorners;
}

- (id)initWithStyle:(long long)arg1 reuseIdentifier:(id)arg2;
- (void)layoutSubviews;
- (void)setCornerRadius:(double)arg1 maskedCorners:(unsigned long long)arg2 showSeparator:(BOOL)arg3;
- (void)setupBaseViews;
- (id)contextMenu;
- (void)setSelectionHighlighted:(BOOL)arg1;
- (void)setHighlighted:(BOOL)arg1 animated:(BOOL)arg2;
- (void)setSelected:(BOOL)arg1 animated:(BOOL)arg2;
- (void)prepareForReuse;
- (id)contextMenuInteraction:(id)arg1 configurationForMenuAtLocation:(struct CGPoint)arg2;
- (void)contextMenuInteraction:(id)arg1 willDisplayMenuForConfiguration:(id)arg2 animator:(id)arg3;
- (void)contextMenuInteraction:(id)arg1 willEndForConfiguration:(id)arg2 animator:(id)arg3;
- (id)containerView;
- (void)setContainerView:(id)arg1;
- (id)separatorView;
- (void)setSeparatorView:(id)arg1;
- (BOOL)selectionHighlighted;
- (double)cornerRadius;
- (void)setCornerRadius:(double)arg1;
- (unsigned long long)maskedCorners;
- (void)setMaskedCorners:(unsigned long long)arg1;
- (BOOL)showSeparator;
- (void)setShowSeparator:(BOOL)arg1;
- (void).cxx_destruct;

@end
