@interface SDImageTintTransformer : NSObject <SDImageTransformer>

@property (strong, nonatomic) UIColor * tintColor;
@property (nonatomic) int blendMode;
@property (readonly, nonatomic) BOOL preserveImageMetadata;
@property (readonly, copy, nonatomic) NSString * transformerKey;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    int _blendMode;
    UIColor * _tintColor;
}

+ (id)transformerWithColor:(id)arg1;
+ (id)transformerWithColor:(id)arg1 blendMode:(int)arg2;
- (id)transformerKey;
- (id)transformedImageWithImage:(id)arg1 forKey:(id)arg2;
- (id)tintColor;
- (void)setTintColor:(id)arg1;
- (int)blendMode;
- (void)setBlendMode:(int)arg1;
- (void).cxx_destruct;

@end
