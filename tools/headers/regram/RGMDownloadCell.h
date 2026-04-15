@interface RGMDownloadCell : NSObject

@property (strong) UILabel * titleLabel;
@property (strong) RGBadgeLabel * sourceLabel;
@property (strong) UILabel * subtitleLabel;
@property (strong) UIProgressView * progressView;
@property (strong) UIButton * moreButton;
@property (strong) UIView * statusIconView;
@property (strong) UIImageView * statusImageView;
@property (strong) UIActivityIndicatorView * activityIndicatorView;
@property (nonatomic) short currentStatus;
@property (weak, nonatomic) id<RGMDownloadCellDelegate> delegate;

{
    short _currentStatus;
    id<RGMDownloadCellDelegate> _delegate;
    UILabel * _titleLabel;
    RGBadgeLabel * _sourceLabel;
    UILabel * _subtitleLabel;
    UIProgressView * _progressView;
    UIButton * _moreButton;
    UIView * _statusIconView;
    UIImageView * _statusImageView;
    UIActivityIndicatorView * _activityIndicatorView;
}

- (id)initWithStyle:(long long)arg1 reuseIdentifier:(id)arg2;
- (void)moreButtonMenuActionTriggered:(id)arg1;
- (void)configureWithDownload:(id)arg1 task:(id)arg2;
- (void)updateSubtitleAndProgressWithDownloadTask:(id)arg1;
- (void)updateSubtitleAndProgressWithoutDownloadTaskFromDownload:(id)arg1;
- (id)textForFailReason:(short)arg1 inDownload:(id)arg2;
- (void)updateIconViewWithDowload:(id)arg1 task:(id)arg2;
- (id)itemsCountStringForDownload:(id)arg1;
- (id)lowercaseFirstLetterInString:(id)arg1;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (id)titleLabel;
- (void)setTitleLabel:(id)arg1;
- (id)sourceLabel;
- (void)setSourceLabel:(id)arg1;
- (id)subtitleLabel;
- (void)setSubtitleLabel:(id)arg1;
- (id)progressView;
- (void)setProgressView:(id)arg1;
- (id)moreButton;
- (void)setMoreButton:(id)arg1;
- (id)statusIconView;
- (void)setStatusIconView:(id)arg1;
- (id)statusImageView;
- (void)setStatusImageView:(id)arg1;
- (id)activityIndicatorView;
- (void)setActivityIndicatorView:(id)arg1;
- (short)currentStatus;
- (void)setCurrentStatus:(short)arg1;
- (void).cxx_destruct;

@end
