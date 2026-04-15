@interface RGUserTableViewCell : NSObject

@property (strong, nonatomic) UIImageView * pictureView;
@property (strong, nonatomic) UILabel * titleLabel;
@property (strong, nonatomic) UILabel * detailLabel;
@property (strong, nonatomic) UILabel * dateLabel;
@property (strong, nonatomic) RGFollowButton * followButton;
@property (strong, nonatomic) UIImage * placeholderImage;
@property (weak, nonatomic) id<RGUserTableViewCellDelegate> delegate;

{
    id<RGUserTableViewCellDelegate> _delegate;
    UIImageView * _pictureView;
    UILabel * _titleLabel;
    UILabel * _detailLabel;
    UILabel * _dateLabel;
    RGFollowButton * _followButton;
    UIImage * _placeholderImage;
}

- (id)init;
- (id)initWithStyle:(long long)arg1 reuseIdentifier:(id)arg2;
- (id)initWithReuseIdentifier:(id)arg1;
- (void)initialize;
- (void)didTapFollowButton:(id)arg1;
- (void)awakeFromNib;
- (void)didTapPictureView:(id)arg1;
- (void)configureWithUser:(id)arg1;
- (void)configureWithUser:(id)arg1 date:(id)arg2;
- (void)configureWithIGUser:(id)arg1;
- (void)configureWithIGUser:(id)arg1 date:(id)arg2;
- (void)configureDate:(id)arg1;
- (void)configureFollowButtonWithState:(long long)arg1;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (id)pictureView;
- (void)setPictureView:(id)arg1;
- (id)titleLabel;
- (void)setTitleLabel:(id)arg1;
- (id)detailLabel;
- (void)setDetailLabel:(id)arg1;
- (id)dateLabel;
- (void)setDateLabel:(id)arg1;
- (id)followButton;
- (void)setFollowButton:(id)arg1;
- (id)placeholderImage;
- (void)setPlaceholderImage:(id)arg1;
- (void).cxx_destruct;

@end
