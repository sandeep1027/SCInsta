@interface RGMediaPreview : NSObject

@property (strong, nonatomic) RGMediaPreviewDataSource * currentDataSource;

{
    RGMediaPreviewDataSource * _currentDataSource;
}

+ (id)sharedInstance;
+ (void)handleZoomWithUser:(id)arg1;
+ (void)handleZoomWithUserPK:(id)arg1 username:(id)arg2 fullName:(id)arg3;
+ (void)handleZoomWithMedia:(id)arg1 source:(short)arg2;
+ (void)handleZoomWithMedia:(id)arg1 currentIndex:(unsigned long long)arg2 source:(short)arg3;
+ (void)handleZoomWithMedia:(id)arg1 currentIndex:(unsigned long long)arg2 currentTime:(double)arg3 source:(short)arg4;
+ (void)handleCoverPhotoPreviewFromMedia:(id)arg1 index:(long long)arg2;
+ (id)mediaForExpandCoverFromMedia:(id)arg1 atIndex:(long long)arg2;
+ (void)handleZoomPhotoFromMedia:(id)arg1 source:(short)arg2;
+ (void)handleZoomOnMultiFeedItem:(id)arg1 currentIndex:(long long)arg2;
+ (void)handleZoomWithImageURL:(id)arg1 title:(id)arg2 summary:(id)arg3 exportFilename:(id)arg4;
+ (void)handleZoomWithLocalImageURL:(id)arg1 title:(id)arg2 summary:(id)arg3;
+ (void)presentPhoto:(id)arg1 title:(id)arg2 summary:(id)arg3;
+ (id)presentPreviewForPhoto:(id)arg1;
+ (id)presentPreviewForPhotos:(id)arg1 currentPhoto:(id)arg2;
+ (void)handleZoomWithVideo:(id)arg1;
+ (void)handleZoomWithVideo:(id)arg1 startTime:(double)arg2;
+ (void)handleZoomWithVideoURL:(id)arg1;
+ (void)handleZoomWithVideoURL:(id)arg1 startTime:(double)arg2;
+ (void)moviePlayerDidSwipeDown:(id)arg1;
- (id)currentDataSource;
- (void)setCurrentDataSource:(id)arg1;
- (void).cxx_destruct;

@end
