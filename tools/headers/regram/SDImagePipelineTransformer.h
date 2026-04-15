@interface SDImagePipelineTransformer : NSObject <SDImageTransformer>

@property (copy, nonatomic) NSArray * transformers;
@property (copy, nonatomic) NSString * transformerKey;
@property (readonly, nonatomic) BOOL preserveImageMetadata;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    NSArray * _transformers;
    NSString * _transformerKey;
}

+ (id)transformerWithTransformers:(id)arg1;
+ (id)cacheKeyForTransformers:(id)arg1;
- (id)transformedImageWithImage:(id)arg1 forKey:(id)arg2;
- (id)transformers;
- (void)setTransformers:(id)arg1;
- (id)transformerKey;
- (void)setTransformerKey:(id)arg1;
- (void).cxx_destruct;

@end
