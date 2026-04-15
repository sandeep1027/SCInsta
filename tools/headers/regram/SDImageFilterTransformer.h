@interface SDImageFilterTransformer : NSObject <SDImageTransformer>

@property (strong, nonatomic) CIFilter * filter;
@property (readonly, nonatomic) BOOL preserveImageMetadata;
@property (readonly, copy, nonatomic) NSString * transformerKey;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    CIFilter * _filter;
}

+ (id)transformerWithFilter:(id)arg1;
- (id)transformerKey;
- (id)transformedImageWithImage:(id)arg1 forKey:(id)arg2;
- (id)filter;
- (void)setFilter:(id)arg1;
- (void).cxx_destruct;

@end
