@interface SDImageFrame : NSObject

@property (strong, nonatomic) UIImage * image;
@property (nonatomic) double duration;

{
    UIImage * _image;
    double _duration;
}

+ (id)frameWithImage:(id)arg1 duration:(double)arg2;
- (id)initWithImage:(id)arg1 duration:(double)arg2;
- (id)image;
- (void)setImage:(id)arg1;
- (double)duration;
- (void)setDuration:(double)arg1;
- (void).cxx_destruct;

@end
