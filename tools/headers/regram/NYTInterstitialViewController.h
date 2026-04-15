@interface NYTInterstitialViewController : NSObject <NYTPhotoViewerContainer>

@property (strong, nonatomic) id<NYTPhoto> photo;
@property (strong, nonatomic) UIView * interstitialView;
@property (nonatomic) unsigned long long photoViewItemIndex;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    id<NYTPhoto> _photo;
    UIView * _interstitialView;
    unsigned long long _photoViewItemIndex;
}

- (id)initWithNibName:(id)arg1 bundle:(id)arg2;
- (id)initWithCoder:(id)arg1;
- (void)viewDidLoad;
- (void)viewWillLayoutSubviews;
- (BOOL)prefersHomeIndicatorAutoHidden;
- (id)initWithView:(id)arg1 itemIndex:(unsigned long long)arg2;
- (void)commonInitWithView:(id)arg1 itemIndex:(unsigned long long)arg2;
- (id)photo;
- (void)setPhoto:(id)arg1;
- (id)interstitialView;
- (void)setInterstitialView:(id)arg1;
- (unsigned long long)photoViewItemIndex;
- (void)setPhotoViewItemIndex:(unsigned long long)arg1;
- (void).cxx_destruct;

@end
