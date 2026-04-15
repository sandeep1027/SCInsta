@interface SDImageBlurTransformer : NSObject <SDImageTransformer>

@property (nonatomic) double blurRadius;
@property (readonly, nonatomic) BOOL preserveImageMetadata;
@property (readonly, copy, nonatomic) NSString * transformerKey;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    double _blurRadius;
}

+ (id)transformerWithRadius:(double)arg1;
- (id)transformerKey;
- (id)transformedImageWithImage:(id)arg1 forKey:(id)arg2;
- (double)blurRadius;
- (void)setBlurRadius:(double)arg1;

@end
