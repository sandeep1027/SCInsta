@interface SDAnimatedImageFrameProvider : NSObject <SDAnimatedImageProvider>

@property (strong, nonatomic) id<SDAnimatedImageProvider> provider;
@property (strong, nonatomic) id<SDImageTransformer> transformer;
@property (readonly, copy, nonatomic) NSData * animatedImageData;
@property (readonly, nonatomic) unsigned long long animatedImageFrameCount;
@property (readonly, nonatomic) unsigned long long animatedImageLoopCount;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    id<SDAnimatedImageProvider> _provider;
    id<SDImageTransformer> _transformer;
}

- (id)initWithProvider:(id)arg1 transformer:(id)arg2;
- (unsigned long long)hash;
- (BOOL)isEqual:(id)arg1;
- (id)animatedImageData;
- (unsigned long long)animatedImageFrameCount;
- (unsigned long long)animatedImageLoopCount;
- (double)animatedImageDurationAtIndex:(unsigned long long)arg1;
- (id)animatedImageFrameAtIndex:(unsigned long long)arg1;
- (id)provider;
- (void)setProvider:(id)arg1;
- (id)transformer;
- (void)setTransformer:(id)arg1;
- (void).cxx_destruct;

@end
