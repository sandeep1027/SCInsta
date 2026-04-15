@interface NYTPhotoViewController : NSObject <UIScrollViewDelegate, NYTPhotoViewerContainer>

@property (strong, nonatomic) id<NYTPhoto> photo;
@property (strong, nonatomic) UIView * interstitialView;
@property (nonatomic) unsigned long long photoViewItemIndex;
@property (strong, nonatomic) NYTScalingImageView * scalingImageView;
@property (strong, nonatomic) UIView * loadingView;
@property (strong, nonatomic) NSNotificationCenter * notificationCenter;
@property (strong, nonatomic) UITapGestureRecognizer * doubleTapGestureRecognizer;
@property (strong, nonatomic) UILongPressGestureRecognizer * longPressGestureRecognizer;
@property (weak, nonatomic) id<NYTPhotoViewControllerDelegate> delegate;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    NYTScalingImageView * _scalingImageView;
    UIView * _loadingView;
    UITapGestureRecognizer * _doubleTapGestureRecognizer;
    id<NYTPhotoViewControllerDelegate> _delegate;
    id<NYTPhoto> _photo;
    UIView * _interstitialView;
    unsigned long long _photoViewItemIndex;
    NSNotificationCenter * _notificationCenter;
    UILongPressGestureRecognizer * _longPressGestureRecognizer;
}

- (void)dealloc;
- (id)initWithNibName:(id)arg1 bundle:(id)arg2;
- (id)initWithCoder:(id)arg1;
- (void)viewDidLoad;
- (void)viewWillLayoutSubviews;
- (BOOL)prefersHomeIndicatorAutoHidden;
- (id)initWithPhoto:(id)arg1 itemIndex:(unsigned long long)arg2 loadingView:(id)arg3 notificationCenter:(id)arg4;
- (void)commonInitWithPhoto:(id)arg1 itemIndex:(unsigned long long)arg2 loadingView:(id)arg3 notificationCenter:(id)arg4;
- (void)setupLoadingView:(id)arg1;
- (void)photoImageUpdatedWithNotification:(id)arg1;
- (void)updateImage:(id)arg1 imageData:(id)arg2;
- (void)setupGestureRecognizers;
- (void)didDoubleTapWithGestureRecognizer:(id)arg1;
- (void)didLongPressWithGestureRecognizer:(id)arg1;
- (id)viewForZoomingInScrollView:(id)arg1;
- (void)scrollViewWillBeginZooming:(id)arg1 withView:(id)arg2;
- (void)scrollViewDidEndZooming:(id)arg1 withView:(id)arg2 atScale:(double)arg3;
- (id)scalingImageView;
- (void)setScalingImageView:(id)arg1;
- (id)loadingView;
- (void)setLoadingView:(id)arg1;
- (id)doubleTapGestureRecognizer;
- (void)setDoubleTapGestureRecognizer:(id)arg1;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (id)photo;
- (void)setPhoto:(id)arg1;
- (id)interstitialView;
- (void)setInterstitialView:(id)arg1;
- (unsigned long long)photoViewItemIndex;
- (void)setPhotoViewItemIndex:(unsigned long long)arg1;
- (id)notificationCenter;
- (void)setNotificationCenter:(id)arg1;
- (id)longPressGestureRecognizer;
- (void)setLongPressGestureRecognizer:(id)arg1;
- (void).cxx_destruct;

@end
