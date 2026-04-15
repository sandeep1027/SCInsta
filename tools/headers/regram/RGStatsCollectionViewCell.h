@interface RGStatsCollectionViewCell : NSObject

@property (strong, nonatomic) UILabel * countLabel;
@property (strong, nonatomic) UILabel * descriptionLabel;
@property (strong, nonatomic) UIImageView * changesImageView;
@property (strong, nonatomic) UILabel * changesLabel;
@property (strong, nonatomic) UIColor * borderColor;
@property (strong, nonatomic) UIColor * changesPositiveColor;
@property (strong, nonatomic) UIColor * changesNegativeColor;
@property (weak, nonatomic) id<RGStatsCollectionViewCellDelegate> delegate;

{
    id<RGStatsCollectionViewCellDelegate> _delegate;
    UILabel * _countLabel;
    UILabel * _descriptionLabel;
    UIImageView * _changesImageView;
    UILabel * _changesLabel;
    UIColor * _borderColor;
    UIColor * _changesPositiveColor;
    UIColor * _changesNegativeColor;
}

- (id)initWithFrame:(struct CGRect)arg1;
- (void)didTapCell:(id)arg1;
- (void)configureWithCount:(long long)arg1 changeCount:(long long)arg2 description:(id)arg3 negativeChange:(BOOL)arg4;
- (void)layoutSubviews;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (id)countLabel;
- (void)setCountLabel:(id)arg1;
- (id)descriptionLabel;
- (void)setDescriptionLabel:(id)arg1;
- (id)changesImageView;
- (void)setChangesImageView:(id)arg1;
- (id)changesLabel;
- (void)setChangesLabel:(id)arg1;
- (id)borderColor;
- (void)setBorderColor:(id)arg1;
- (id)changesPositiveColor;
- (void)setChangesPositiveColor:(id)arg1;
- (id)changesNegativeColor;
- (void)setChangesNegativeColor:(id)arg1;
- (void).cxx_destruct;

@end
