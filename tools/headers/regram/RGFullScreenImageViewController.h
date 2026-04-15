@interface RGFullScreenImageViewController : NSObject <UIScrollViewDelegate>

@property (strong, nonatomic) UIScrollView * scrollView;
@property (strong, nonatomic) _TtC6Regram19RGLiveTextImageView * imageView;
@property (strong, nonatomic) UIActivityIndicatorView * loadingIndicator;
@property (strong, nonatomic) UIView * errorView;
@property (strong, nonatomic) UILabel * errorLabel;
@property (strong, nonatomic) UIButton * retryButton;
@property (strong, nonatomic) UITapGestureRecognizer * doubleTapGesture;
@property (strong, nonatomic) RGFullScreenMediaItem * mediaItem;
@property (weak, nonatomic) id<RGFullScreenMediaContentDelegate> delegate;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    RGFullScreenMediaItem * _mediaItem;
    id<RGFullScreenMediaContentDelegate> _delegate;
    UIScrollView * _scrollView;
    _TtC6Regram19RGLiveTextImageView * _imageView;
    UIActivityIndicatorView * _loadingIndicator;
    UIView * _errorView;
    UILabel * _errorLabel;
    UIButton * _retryButton;
    UITapGestureRecognizer * _doubleTapGesture;
}

- (id)initWithMediaItem:(id)arg1;
- (void)viewDidLoad;
- (void)viewWillAppear:(BOOL)arg1;
- (void)viewDidAppear:(BOOL)arg1;
- (void)viewDidLayoutSubviews;
- (void)setupScrollView;
- (void)setupImageView;
- (void)setupLoadingIndicator;
- (void)setupErrorView;
- (void)setupGestures;
- (void)prepareForDisplay;
- (void)cleanup;
- (void)loadImage;
- (void)retryLoading;
- (void)displayImage:(id)arg1;
- (void)showError:(id)arg1;
- (void)updateImageViewFrame;
- (void)handleDoubleTap:(id)arg1;
- (id)viewForZoomingInScrollView:(id)arg1;
- (void)scrollViewDidZoom:(id)arg1;
- (id)mediaItem;
- (void)setMediaItem:(id)arg1;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (id)scrollView;
- (void)setScrollView:(id)arg1;
- (id)imageView;
- (void)setImageView:(id)arg1;
- (id)loadingIndicator;
- (void)setLoadingIndicator:(id)arg1;
- (id)errorView;
- (void)setErrorView:(id)arg1;
- (id)errorLabel;
- (void)setErrorLabel:(id)arg1;
- (id)retryButton;
- (void)setRetryButton:(id)arg1;
- (id)doubleTapGesture;
- (void)setDoubleTapGesture:(id)arg1;
- (void).cxx_destruct;

@end
