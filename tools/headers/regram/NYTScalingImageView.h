@interface NYTScalingImageView : NSObject

@property (strong, nonatomic) UIImageView * imageView;

{
    UIImageView * _imageView;
}

- (id)initWithFrame:(struct CGRect)arg1;
- (id)initWithCoder:(id)arg1;
- (void)didAddSubview:(id)arg1;
- (void)setFrame:(struct CGRect)arg1;
- (id)initWithImage:(id)arg1 frame:(struct CGRect)arg2;
- (id)initWithImageData:(id)arg1 frame:(struct CGRect)arg2;
- (void)commonInitWithImage:(id)arg1 imageData:(id)arg2;
- (void)setupInternalImageViewWithImage:(id)arg1 imageData:(id)arg2;
- (void)updateImage:(id)arg1;
- (void)updateImageData:(id)arg1;
- (void)updateImage:(id)arg1 imageData:(id)arg2;
- (void)setupImageScrollView;
- (void)updateZoomScale;
- (void)centerScrollViewContents;
- (id)imageView;
- (void)setImageView:(id)arg1;
- (void).cxx_destruct;

@end
