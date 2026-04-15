@interface RGImageView : NSObject

@property (strong, nonatomic) UITapGestureRecognizer * rg_tapGesture;
@property (copy, nonatomic) id /* block */ rg_tapGestureBlock;

{
    UITapGestureRecognizer * _rg_tapGesture;
    id /* block */ _rg_tapGestureBlock;
}

- (void)addTapGestureRecognizerWithBlock:(id /* block */)arg1;
- (void)rg_didTapGesture:(id)arg1;
- (id)rg_tapGesture;
- (void)setRg_tapGesture:(id)arg1;
- (id /* block */)rg_tapGestureBlock;
- (void)setRg_tapGestureBlock:(id /* block */)arg1;
- (void).cxx_destruct;

@end
