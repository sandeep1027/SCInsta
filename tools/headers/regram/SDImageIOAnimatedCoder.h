@interface SDImageIOAnimatedCoder : NSObject <SDProgressiveImageCoder, SDAnimatedImageCoder>

@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;
@property (readonly, copy, nonatomic) NSData * animatedImageData;
@property (readonly, nonatomic) unsigned long long animatedImageFrameCount;
@property (readonly, nonatomic) unsigned long long animatedImageLoopCount;

{
    unsigned long long _width;
    unsigned long long _height;
    struct CGImageSource * _imageSource;
    BOOL _incremental;
    struct os_unfair_lock_s _lock;
    NSData * _imageData;
    double _scale;
    unsigned long long _loopCount;
    unsigned long long _frameCount;
    NSArray * _frames;
    BOOL _finished;
    BOOL _preserveAspectRatio;
    struct CGSize _thumbnailSize;
    unsigned long long _limitBytes;
    BOOL _lazyDecode;
}

+ (long long)imageFormat;
+ (id)imageUTType;
+ (id)dictionaryProperty;
+ (id)unclampedDelayTimeProperty;
+ (id)delayTimeProperty;
+ (id)loopCountProperty;
+ (unsigned long long)defaultLoopCount;
+ (BOOL)canDecodeFromFormat:(long long)arg1;
+ (BOOL)canEncodeToFormat:(long long)arg1;
+ (unsigned long long)imageLoopCountWithSource:(struct CGImageSource *)arg1;
+ (double)frameDurationAtIndex:(unsigned long long)arg1 source:(struct CGImageSource *)arg2;
+ (id)createFrameAtIndex:(unsigned long long)arg1 source:(struct CGImageSource *)arg2 scale:(double)arg3 preserveAspectRatio:(BOOL)arg4 thumbnailSize:(struct CGSize)arg5 lazyDecode:(BOOL)arg6 animatedImage:(BOOL)arg7;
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
- (id)encodedDataWithFrames:(id)arg1 loopCount:(unsigned long long)arg2 format:(long long)arg3 options:(id)arg4;
- (id)initWithAnimatedImageData:(id)arg1 options:(id)arg2;
- (BOOL)scanAndCheckFramesValidWithImageSource:(struct CGImageSource *)arg1;
- (id)animatedImageData;
- (unsigned long long)animatedImageLoopCount;
- (unsigned long long)animatedImageFrameCount;
- (double)animatedImageDurationAtIndex:(unsigned long long)arg1;
- (id)animatedImageFrameAtIndex:(unsigned long long)arg1;
- (id)safeAnimatedImageFrameAtIndex:(unsigned long long)arg1;
- (void).cxx_destruct;

@end
