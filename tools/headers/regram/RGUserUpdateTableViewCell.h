@interface RGUserUpdateTableViewCell : NSObject

@property (strong, nonatomic) UIImageView * pictureView;
@property (strong, nonatomic) UILabel * titleLabel;
@property (strong, nonatomic) UILabel * detailLabel;
@property (strong, nonatomic) UILabel * dateLabel;
@property (strong, nonatomic) UIImage * placeholderImage;
@property (weak, nonatomic) id<RGUserUpdateTableViewCellDelegate> delegate;

{
    id<RGUserUpdateTableViewCellDelegate> _delegate;
    UIImageView * _pictureView;
    UILabel * _titleLabel;
    UILabel * _detailLabel;
    UILabel * _dateLabel;
    UIImage * _placeholderImage;
}

- (id)init;
- (id)initWithStyle:(long long)arg1 reuseIdentifier:(id)arg2;
- (id)initWithReuseIdentifier:(id)arg1;
- (void)awakeFromNib;
- (void)initialize;
- (void)didTapPictureView:(id)arg1;
- (void)configureWithUserUpdate:(id)arg1;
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
- (id)placeholderImage;
- (void)setPlaceholderImage:(id)arg1;
- (void).cxx_destruct;

@end
