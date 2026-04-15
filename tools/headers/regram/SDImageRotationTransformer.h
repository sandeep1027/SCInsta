@interface SDImageRotationTransformer : NSObject <SDImageTransformer>

@property (nonatomic) double angle;
@property (nonatomic) BOOL fitSize;
@property (readonly, nonatomic) BOOL preserveImageMetadata;
@property (readonly, copy, nonatomic) NSString * transformerKey;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    BOOL _fitSize;
    double _angle;
}

+ (id)transformerWithAngle:(double)arg1 fitSize:(BOOL)arg2;
- (id)transformerKey;
- (id)transformedImageWithImage:(id)arg1 forKey:(id)arg2;
- (double)angle;
- (void)setAngle:(double)arg1;
- (BOOL)fitSize;
- (void)setFitSize:(BOOL)arg1;

@end
