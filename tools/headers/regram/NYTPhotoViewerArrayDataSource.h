@interface NYTPhotoViewerArrayDataSource : NSObject <NYTPhotoViewerDataSource, NSFastEnumeration>

@property (readonly, nonatomic) NSArray * photos;
@property (readonly, nonatomic) NSNumber * numberOfPhotos;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    NSArray * _photos;
}

+ (id)dataSourceWithPhotos:(id)arg1;
- (id)init;
- (id)initWithPhotos:(id)arg1;
- (unsigned long long)countByEnumeratingWithState:(struct ? *)arg1 objects:(unsigned long long)arg2 count:(id *)arg3;
- (id)numberOfPhotos;
- (id)photoAtIndex:(long long)arg1;
- (long long)indexOfPhoto:(id)arg1;
- (id)objectAtIndexedSubscript:(unsigned long long)arg1;
- (id)photos;
- (void).cxx_destruct;

@end
