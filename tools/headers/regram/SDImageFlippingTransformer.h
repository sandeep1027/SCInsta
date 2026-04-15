@interface SDImageFlippingTransformer : NSObject <SDImageTransformer>

@property (nonatomic) BOOL horizontal;
@property (nonatomic) BOOL vertical;
@property (readonly, nonatomic) BOOL preserveImageMetadata;
@property (readonly, copy, nonatomic) NSString * transformerKey;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    BOOL _horizontal;
    BOOL _vertical;
}

+ (id)transformerWithHorizontal:(BOOL)arg1 vertical:(BOOL)arg2;
- (id)transformerKey;
- (id)transformedImageWithImage:(id)arg1 forKey:(id)arg2;
- (BOOL)horizontal;
- (void)setHorizontal:(BOOL)arg1;
- (BOOL)vertical;
- (void)setVertical:(BOOL)arg1;

@end
