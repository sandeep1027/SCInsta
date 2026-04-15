@interface SDImageResizingTransformer : NSObject <SDImageTransformer>

@property (nonatomic) struct CGSize size;
@property (nonatomic) unsigned long long scaleMode;
@property (readonly, nonatomic) BOOL preserveImageMetadata;
@property (readonly, copy, nonatomic) NSString * transformerKey;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    unsigned long long _scaleMode;
    struct CGSize _size;
}

+ (id)transformerWithSize:(struct CGSize)arg1 scaleMode:(unsigned long long)arg2;
- (id)transformerKey;
- (id)transformedImageWithImage:(id)arg1 forKey:(id)arg2;
- (struct CGSize)size;
- (void)setSize:(struct CGSize)arg1;
- (unsigned long long)scaleMode;
- (void)setScaleMode:(unsigned long long)arg1;

@end
