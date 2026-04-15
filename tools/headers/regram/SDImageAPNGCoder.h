@interface SDImageAPNGCoder : SDImageIOAnimatedCoder <SDProgressiveImageCoder, SDAnimatedImageCoder>

@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;
@property (readonly, copy, nonatomic) NSData * animatedImageData;
@property (readonly, nonatomic) unsigned long long animatedImageFrameCount;
@property (readonly, nonatomic) unsigned long long animatedImageLoopCount;

+ (id)sharedCoder;
+ (long long)imageFormat;
+ (id)imageUTType;
+ (id)dictionaryProperty;
+ (id)unclampedDelayTimeProperty;
+ (id)delayTimeProperty;
+ (id)loopCountProperty;
+ (unsigned long long)defaultLoopCount;

@end
