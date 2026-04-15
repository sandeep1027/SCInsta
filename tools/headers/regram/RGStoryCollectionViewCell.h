@interface RGStoryCollectionViewCell : NSObject

@property (strong, nonatomic) UIImageView * imageView;
@property (strong, nonatomic) UIButton * viewsButton;
@property (strong, nonatomic) NSLayoutConstraint * viewsButtonWidthConstraint;
@property (strong, nonatomic) UILabel * dateLabel;
@property (weak, nonatomic) id<RGStoryCollectionViewCellDelegate> delegate;

{
    UILabel * _dateLabel;
    id<RGStoryCollectionViewCellDelegate> _delegate;
    UIImageView * _imageView;
    UIButton * _viewsButton;
    NSLayoutConstraint * _viewsButtonWidthConstraint;
}

+ (id)identifier;
+ (id)dateTitleFormatter;
+ (id)suffixNumber:(id)arg1;
- (id)initWithFrame:(struct CGRect)arg1;
- (id)initWithCoder:(id)arg1;
- (void)initializeViews;
- (void)didTapCell:(id)arg1;
- (void)didTapViewsButton:(id)arg1;
- (id)attributedStringFromDay:(long long)arg1 month:(id)arg2;
- (void)configureWithStory:(id)arg1 previousStory:(id)arg2;
- (id)dateLabel;
- (void)setDateLabel:(id)arg1;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (id)imageView;
- (void)setImageView:(id)arg1;
- (id)viewsButton;
- (void)setViewsButton:(id)arg1;
- (id)viewsButtonWidthConstraint;
- (void)setViewsButtonWidthConstraint:(id)arg1;
- (void).cxx_destruct;

@end
