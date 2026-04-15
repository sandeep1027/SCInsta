@interface RGMStoryViewerSectionHeaderView : NSObject

@property (strong, nonatomic) UILabel * label;
@property (strong, nonatomic) UIView * topSeparator;
@property (strong, nonatomic) UIView * bottomSeparator;

{
    UILabel * _label;
    UIView * _topSeparator;
    UIView * _bottomSeparator;
}

+ (id)reuseIdentifier;
- (id)initWithReuseIdentifier:(id)arg1;
- (void)awakeFromNib;
- (void)initialize;
- (void)configureWithTitle:(id)arg1;
- (void)layoutSubviews;
- (id)label;
- (void)setLabel:(id)arg1;
- (id)topSeparator;
- (void)setTopSeparator:(id)arg1;
- (id)bottomSeparator;
- (void)setBottomSeparator:(id)arg1;
- (void).cxx_destruct;

@end
