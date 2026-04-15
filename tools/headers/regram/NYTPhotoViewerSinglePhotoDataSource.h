@interface NYTPhotoViewerSinglePhotoDataSource : NSObject <NYTPhotoViewerDataSource>

@property (readonly, nonatomic) id<NYTPhoto> photo;
@property (readonly, nonatomic) NSNumber * numberOfPhotos;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    id<NYTPhoto> _photo;
}

+ (id)dataSourceWithPhoto:(id)arg1;
- (id)initWithPhoto:(id)arg1;
- (id)numberOfPhotos;
- (id)photoAtIndex:(long long)arg1;
- (long long)indexOfPhoto:(id)arg1;
- (id)photo;
- (void).cxx_destruct;

@end
