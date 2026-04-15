@interface SDGraphicsImageRenderer : NSObject

@property (nonatomic) struct CGSize size;
@property (strong, nonatomic) SDGraphicsImageRendererFormat * format;
@property (strong, nonatomic) UIGraphicsImageRenderer * uirenderer;

{
    SDGraphicsImageRendererFormat * _format;
    UIGraphicsImageRenderer * _uirenderer;
    struct CGSize _size;
}

- (id)initWithSize:(struct CGSize)arg1;
- (id)initWithSize:(struct CGSize)arg1 format:(id)arg2;
- (id)imageWithActions:(id /* block */)arg1;
- (struct CGSize)size;
- (void)setSize:(struct CGSize)arg1;
- (id)format;
- (void)setFormat:(id)arg1;
- (id)uirenderer;
- (void)setUirenderer:(id)arg1;
- (void).cxx_destruct;

@end
