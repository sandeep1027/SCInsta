@interface RGStatsHeaderView : NSObject

@property (strong, nonatomic) UIActivityIndicatorView * imageActivityIndicator;
@property (strong, nonatomic) UILabel * followersLabel;
@property (strong, nonatomic) UILabel * followersCountLabel;
@property (strong, nonatomic) UILabel * followingLabel;
@property (strong, nonatomic) UILabel * followingCountLabel;
@property (strong, nonatomic) UIImageView * pictureView;
@property (strong, nonatomic) UIImage * placeholderImage;

{
    UIActivityIndicatorView * _imageActivityIndicator;
    UILabel * _followersLabel;
    UILabel * _followersCountLabel;
    UILabel * _followingLabel;
    UILabel * _followingCountLabel;
    UIImageView * _pictureView;
    UIImage * _placeholderImage;
}

- (id)init;
- (id)createFollowLabel;
- (id)createFollowCountLabel;
- (void)configureWithScan:(id)arg1 currentUser:(id)arg2;
- (void)layoutSubviews;
- (id)imageActivityIndicator;
- (void)setImageActivityIndicator:(id)arg1;
- (id)followersLabel;
- (void)setFollowersLabel:(id)arg1;
- (id)followersCountLabel;
- (void)setFollowersCountLabel:(id)arg1;
- (id)followingLabel;
- (void)setFollowingLabel:(id)arg1;
- (id)followingCountLabel;
- (void)setFollowingCountLabel:(id)arg1;
- (id)pictureView;
- (void)setPictureView:(id)arg1;
- (id)placeholderImage;
- (void)setPlaceholderImage:(id)arg1;
- (void).cxx_destruct;

@end
