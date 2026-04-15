@interface SDImageCoderHelper : NSObject

+ (id)animatedImageWithFrames:(id)arg1;
+ (id)framesFromAnimatedImage:(id)arg1;
+ (struct CGColorSpace *)colorSpaceGetDeviceRGB;
+ (struct SDImagePixelFormat)preferredPixelFormat:(BOOL)arg1;
+ (BOOL)CGImageIsHardwareSupported:(struct CGImage *)arg1;
+ (BOOL)CGImageContainsAlpha:(struct CGImage *)arg1;
+ (BOOL)CGImageIsLazy:(struct CGImage *)arg1;
+ (struct CGImage *)CGImageCreateDecoded:(struct CGImage *)arg1;
+ (struct CGImage *)CGImageCreateDecoded:(struct CGImage *)arg1 orientation:(unsigned int)arg2;
+ (struct CGImage *)CGImageCreateScaled:(struct CGImage *)arg1 size:(struct CGSize)arg2;
+ (struct CGSize)scaledSizeWithImageSize:(struct CGSize)arg1 scaleSize:(struct CGSize)arg2 preserveAspectRatio:(BOOL)arg3 shouldScaleUp:(BOOL)arg4;
+ (struct CGSize)scaledSizeWithImageSize:(struct CGSize)arg1 limitBytes:(unsigned long long)arg2 bytesPerPixel:(unsigned long long)arg3 frameCount:(unsigned long long)arg4;
+ (id)decodedImageWithImage:(id)arg1;
+ (id)decodedImageWithImage:(id)arg1 policy:(unsigned long long)arg2;
+ (id)decodedAndScaledDownImageWithImage:(id)arg1 limitBytes:(unsigned long long)arg2;
+ (id)decodedAndScaledDownImageWithImage:(id)arg1 limitBytes:(unsigned long long)arg2 policy:(unsigned long long)arg3;
+ (unsigned long long)defaultDecodeSolution;
+ (void)setDefaultDecodeSolution:(unsigned long long)arg1;
+ (unsigned long long)defaultScaleDownLimitBytes;
+ (void)setDefaultScaleDownLimitBytes:(unsigned long long)arg1;
+ (long long)imageOrientationFromEXIFOrientation:(unsigned int)arg1;
+ (unsigned int)exifOrientationFromImageOrientation:(long long)arg1;
+ (BOOL)shouldDecodeImage:(id)arg1 policy:(unsigned long long)arg2;
+ (BOOL)shouldScaleDownImagePixelSize:(struct CGSize)arg1 limitBytes:(unsigned long long)arg2;

@end
