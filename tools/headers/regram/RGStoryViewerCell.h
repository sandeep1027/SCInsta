@interface RGStoryViewerCell : NSObject

@property (weak, nonatomic) id<RGStoryViewerCellDelegate> delegate;
@property (strong, nonatomic) UIButton * moreButton;
@property (strong, nonatomic) UIView * starView;
@property (strong, nonatomic) UIView * heartView;
@property (strong, nonatomic) UIImpactFeedbackGenerator * impactGenerator;
@property (strong, nonatomic) NSString * userPK;
@property (strong, nonatomic) NSString * username;
@property (strong, nonatomic) NSString * fullName;
@property (strong, nonatomic) UIImage * placeholderImage;

{
    id<RGStoryViewerCellDelegate> _delegate;
    UIButton * _moreButton;
    UIView * _starView;
    UIView * _heartView;
    UIImpactFeedbackGenerator * _impactGenerator;
    NSString * _userPK;
    NSString * _username;
    NSString * _fullName;
    UIImage * _placeholderImage;
}

+ (id)reusableIdentifier;
+ (double)height;
+ (id)generateAttributedStringWithViews:(long long)arg1 likes:(long long)arg2;
- (id)initWithDelegate:(id)arg1;
- (void)didTapPictureView:(id)arg1;
- (void)moreButtonPrimaryActionTriggered:(id)arg1;
- (void)configureWithViewer:(id)arg1;
- (void)configureWithRGMStoryViewer:(id)arg1 isStarred:(BOOL)arg2;
- (void)configureWithViewerStats:(id)arg1;
- (void)layoutSubviews;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (id)moreButton;
- (void)setMoreButton:(id)arg1;
- (id)starView;
- (void)setStarView:(id)arg1;
- (id)heartView;
- (void)setHeartView:(id)arg1;
- (id)impactGenerator;
- (void)setImpactGenerator:(id)arg1;
- (id)userPK;
- (void)setUserPK:(id)arg1;
- (id)username;
- (void)setUsername:(id)arg1;
- (id)fullName;
- (void)setFullName:(id)arg1;
- (id)placeholderImage;
- (void)setPlaceholderImage:(id)arg1;
- (void).cxx_destruct;

@end
