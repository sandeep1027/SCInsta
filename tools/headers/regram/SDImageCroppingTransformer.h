@interface SDImageCroppingTransformer : NSObject <SDImageTransformer>

@property (nonatomic) struct CGRect rect;
@property (readonly, nonatomic) BOOL preserveImageMetadata;
@property (readonly, copy, nonatomic) NSString * transformerKey;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    struct CGRect _rect;
}

+ (id)transformerWithRect:(struct CGRect)arg1;
- (id)transformerKey;
- (id)transformedImageWithImage:(id)arg1 forKey:(id)arg2;
- (struct CGRect)rect;
- (void)setRect:(struct CGRect)arg1;

@end
