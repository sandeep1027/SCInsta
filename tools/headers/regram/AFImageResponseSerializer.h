@interface AFImageResponseSerializer : AFHTTPResponseSerializer

@property (nonatomic) double imageScale;
@property (nonatomic) BOOL automaticallyInflatesResponseImage;

{
    BOOL _automaticallyInflatesResponseImage;
    double _imageScale;
}

+ (BOOL)supportsSecureCoding;
- (id)init;
- (id)responseObjectForResponse:(id)arg1 data:(id)arg2 error:(id *)arg3;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)copyWithZone:(struct _NSZone *)arg1;
- (double)imageScale;
- (void)setImageScale:(double)arg1;
- (BOOL)automaticallyInflatesResponseImage;
- (void)setAutomaticallyInflatesResponseImage:(BOOL)arg1;

@end
