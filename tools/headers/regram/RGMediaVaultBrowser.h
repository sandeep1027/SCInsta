@interface RGMediaVaultBrowser : NSObject <NYTPhotosViewControllerDelegate, NYTPhotoViewerDataSource, RGFullScreenMediaPlayerDelegate>

@property (strong, nonatomic) NSArray * files;
@property (strong, nonatomic) NSArray * imagePhotos;
@property (strong, nonatomic) NSMutableDictionary * photosByIndex;
@property (weak, nonatomic) NYTPhotosViewController * photosController;
@property (weak, nonatomic) UIViewController * presenter;
@property (nonatomic) long long currentIndex;
@property (strong, nonatomic) UIBarButtonItem * favoriteButton;
@property (weak, nonatomic) id<RGMediaVaultBrowserDelegate> delegate;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;
@property (readonly, nonatomic) NSNumber * numberOfPhotos;

{
    id<RGMediaVaultBrowserDelegate> _delegate;
    NSArray * _files;
    NSArray * _imagePhotos;
    NSMutableDictionary * _photosByIndex;
    NYTPhotosViewController * _photosController;
    UIViewController * _presenter;
    long long _currentIndex;
    UIBarButtonItem * _favoriteButton;
}

+ (id)sharedInstance;
- (void)presentFiles:(id)arg1 startingAt:(long long)arg2 fromViewController:(id)arg3;
- (void)presentImageBrowserStartingAt:(long long)arg1;
- (void)configureToolbarForController:(id)arg1;
- (id)favoriteImageForFile:(id)arg1;
- (id)currentFile;
- (id)currentImageFile;
- (void)shareCurrentFile;
- (void)toggleFavoriteCurrentFile;
- (void)deleteCurrentFile;
- (id)numberOfPhotos;
- (long long)indexOfPhoto:(id)arg1;
- (id)photoAtIndex:(long long)arg1;
- (void)photosViewController:(id)arg1 didNavigateToPhoto:(id)arg2 atIndex:(unsigned long long)arg3;
- (void)photosViewControllerDidDismiss:(id)arg1;
- (double)photosViewController:(id)arg1 maximumZoomScaleForPhoto:(id)arg2;
- (id)photosViewController:(id)arg1 titleForPhoto:(id)arg2 atIndex:(long long)arg3 totalPhotoCount:(id)arg4;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (id)files;
- (void)setFiles:(id)arg1;
- (id)imagePhotos;
- (void)setImagePhotos:(id)arg1;
- (id)photosByIndex;
- (void)setPhotosByIndex:(id)arg1;
- (id)photosController;
- (void)setPhotosController:(id)arg1;
- (id)presenter;
- (void)setPresenter:(id)arg1;
- (long long)currentIndex;
- (void)setCurrentIndex:(long long)arg1;
- (id)favoriteButton;
- (void)setFavoriteButton:(id)arg1;
- (void).cxx_destruct;

@end
