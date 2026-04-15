@interface SDImageRoundCornerTransformer : NSObject <SDImageTransformer>

@property (nonatomic) double cornerRadius;
@property (nonatomic) unsigned long long corners;
@property (nonatomic) double borderWidth;
@property (strong, nonatomic) UIColor * borderColor;
@property (readonly, nonatomic) BOOL preserveImageMetadata;
@property (readonly, copy, nonatomic) NSString * transformerKey;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    double _cornerRadius;
    unsigned long long _corners;
    double _borderWidth;
    UIColor * _borderColor;
}

+ (id)transformerWithRadius:(double)arg1 corners:(unsigned long long)arg2 borderWidth:(double)arg3 borderColor:(id)arg4;
- (id)transformerKey;
- (id)transformedImageWithImage:(id)arg1 forKey:(id)arg2;
- (double)cornerRadius;
- (void)setCornerRadius:(double)arg1;
- (unsigned long long)corners;
- (void)setCorners:(unsigned long long)arg1;
- (double)borderWidth;
- (void)setBorderWidth:(double)arg1;
- (id)borderColor;
- (void)setBorderColor:(id)arg1;
- (void).cxx_destruct;

@end
