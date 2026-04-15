@interface SDImageIOCoder : NSObject <SDProgressiveImageCoder>

@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    unsigned long long _width;
    unsigned long long _height;
    unsigned int _orientation;
    struct CGImageSource * _imageSource;
    double _scale;
    BOOL _finished;
    BOOL _preserveAspectRatio;
    struct CGSize _thumbnailSize;
    BOOL _lazyDecode;
}

+ (id)sharedCoder;
+ (id)createBitmapPDFWithData:(id)arg1 pageNumber:(unsigned long long)arg2 targetSize:(struct CGSize)arg3 preserveAspectRatio:(BOOL)arg4;
- (void)dealloc;
- (void)didReceiveMemoryWarning:(id)arg1;
- (BOOL)canDecodeFromData:(id)arg1;
- (id)decodedImageWithData:(id)arg1 options:(id)arg2;
- (BOOL)canIncrementalDecodeFromData:(id)arg1;
- (id)initIncrementalWithOptions:(id)arg1;
- (void)updateIncrementalData:(id)arg1 finished:(BOOL)arg2;
- (id)incrementalDecodedImageWithOptions:(id)arg1;
- (BOOL)canEncodeToFormat:(long long)arg1;
- (id)encodedDataWithImage:(id)arg1 format:(long long)arg2 options:(id)arg3;

@end
