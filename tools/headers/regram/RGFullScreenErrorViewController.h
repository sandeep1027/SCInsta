@interface RGFullScreenErrorViewController : NSObject

@property (strong, nonatomic) UIImageView * iconView;
@property (strong, nonatomic) UILabel * messageLabel;
@property (strong, nonatomic) UIButton * retryButton;
@property (strong, nonatomic) RGFullScreenMediaItem * mediaItem;
@property (weak, nonatomic) id<RGFullScreenMediaContentDelegate> delegate;
@property (strong, nonatomic) NSError * error;

{
    RGFullScreenMediaItem * _mediaItem;
    id<RGFullScreenMediaContentDelegate> _delegate;
    NSError * _error;
    UIImageView * _iconView;
    UILabel * _messageLabel;
    UIButton * _retryButton;
}

- (id)initWithMediaItem:(id)arg1 error:(id)arg2;
- (void)viewDidLoad;
- (void)setupErrorView;
- (void)retryTapped;
- (void)prepareForDisplay;
- (void)cleanup;
- (id)mediaItem;
- (void)setMediaItem:(id)arg1;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (id)error;
- (void)setError:(id)arg1;
- (id)iconView;
- (void)setIconView:(id)arg1;
- (id)messageLabel;
- (void)setMessageLabel:(id)arg1;
- (id)retryButton;
- (void)setRetryButton:(id)arg1;
- (void).cxx_destruct;

@end
