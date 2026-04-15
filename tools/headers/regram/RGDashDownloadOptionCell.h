@interface RGDashDownloadOptionCell : NSObject

@property (strong, nonatomic) UILabel * titleLabel;
@property (strong, nonatomic) UIImageView * iconView;
@property (strong, nonatomic) UIButton * moreButton;
@property (strong, nonatomic) UIStackView * buttonStack;
@property (weak, nonatomic) id<RGDashDownloadOptionCellDelegate> delegate;

{
    UILabel * _titleLabel;
    UIImageView * _iconView;
    UIButton * _moreButton;
    UIStackView * _buttonStack;
    id<RGDashDownloadOptionCellDelegate> _delegate;
}

- (id)initWithStyle:(long long)arg1 reuseIdentifier:(id)arg2;
- (void)configureWithOption:(id)arg1 duration:(double)arg2;
- (void)moreButtonMenuActionTriggered:(id)arg1;
- (id)titleLabel;
- (void)setTitleLabel:(id)arg1;
- (id)iconView;
- (void)setIconView:(id)arg1;
- (id)moreButton;
- (void)setMoreButton:(id)arg1;
- (id)buttonStack;
- (void)setButtonStack:(id)arg1;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (void).cxx_destruct;

@end
