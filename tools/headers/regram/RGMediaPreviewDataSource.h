@interface RGMediaPreviewDataSource : NSObject <NYTPhotoViewerDataSource, NYTPhotosViewControllerDelegate>

@property (strong, nonatomic) NSArray * photos;
@property (readonly, nonatomic) NSNumber * numberOfPhotos;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    NSArray * _photos;
}

- (id)initWithPhotos:(id)arg1;
- (id)numberOfPhotos;
- (long long)indexOfPhoto:(id)arg1;
- (id)photoAtIndex:(long long)arg1;
- (void)photosViewControllerDidDismiss:(id)arg1;
- (double)photosViewController:(id)arg1 maximumZoomScaleForPhoto:(id)arg2;
- (id)photosViewController:(id)arg1 titleForPhoto:(id)arg2 atIndex:(long long)arg3 totalPhotoCount:(id)arg4;
- (id)photos;
- (void)setPhotos:(id)arg1;
- (void).cxx_destruct;

@end
