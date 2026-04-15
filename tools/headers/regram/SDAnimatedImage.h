@interface SDAnimatedImage : NSObject <SDAnimatedImage>

@property (strong, nonatomic) id<SDAnimatedImageCoder> animatedCoder;
@property (copy) NSArray * loadedAnimatedImageFrames;
@property (nonatomic) BOOL allFramesLoaded;
@property (readonly, nonatomic) long long animatedImageFormat;
@property (readonly, copy, nonatomic) NSData * animatedImageData;
@property (readonly, nonatomic) double scale;
@property (readonly, nonatomic) unsigned long long animatedImageFrameCount;
@property (readonly, nonatomic) unsigned long long animatedImageLoopCount;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    BOOL _allFramesLoaded;
    id<SDAnimatedImageCoder> _animatedCoder;
    NSArray * _loadedAnimatedImageFrames;
}

+ (id)sd_imageWithData:(id)arg1;
+ (id)sd_imageWithData:(id)arg1 scale:(double)arg2;
+ (id)sd_imageWithData:(id)arg1 scale:(double)arg2 firstFrameOnly:(BOOL)arg3;
+ (id)imageNamed:(id)arg1;
+ (id)imageNamed:(id)arg1 inBundle:(id)arg2 compatibleWithTraitCollection:(id)arg3;
+ (id)imageNamed:(id)arg1 inBundle:(id)arg2 scale:(double)arg3;
+ (id)imageWithContentsOfFile:(id)arg1;
+ (id)imageWithData:(id)arg1;
+ (id)imageWithData:(id)arg1 scale:(double)arg2;
+ (BOOL)supportsSecureCoding;
- (id)sd_imageData;
- (id)sd_imageDataAsFormat:(long long)arg1;
- (id)sd_imageDataAsFormat:(long long)arg1 compressionQuality:(double)arg2;
- (id)sd_imageDataAsFormat:(long long)arg1 compressionQuality:(double)arg2 firstFrameOnly:(BOOL)arg3;
- (BOOL)sd_isAnimated;
- (unsigned long long)sd_imageLoopCount;
- (void)setSd_imageLoopCount:(unsigned long long)arg1;
- (unsigned long long)sd_imageFrameCount;
- (long long)sd_imageFormat;
- (BOOL)sd_isVector;
- (unsigned long long)sd_memoryCost;
- (id)initWithContentsOfFile:(id)arg1;
- (id)initWithData:(id)arg1;
- (id)initWithData:(id)arg1 scale:(double)arg2;
- (id)initWithData:(id)arg1 scale:(double)arg2 options:(id)arg3;
- (id)initWithAnimatedCoder:(id)arg1 scale:(double)arg2;
- (long long)animatedImageFormat;
- (void)preloadAllFrames;
- (void)unloadAllFrames;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)animatedImageData;
- (unsigned long long)animatedImageLoopCount;
- (unsigned long long)animatedImageFrameCount;
- (id)animatedImageFrameAtIndex:(unsigned long long)arg1;
- (double)animatedImageDurationAtIndex:(unsigned long long)arg1;
- (BOOL)isAllFramesLoaded;
- (void)setAllFramesLoaded:(BOOL)arg1;
- (id)animatedCoder;
- (void)setAnimatedCoder:(id)arg1;
- (id)loadedAnimatedImageFrames;
- (void)setLoadedAnimatedImageFrames:(id)arg1;
- (void).cxx_destruct;

@end
