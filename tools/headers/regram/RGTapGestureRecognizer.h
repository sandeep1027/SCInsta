@interface RGTapGestureRecognizer : NSObject

@property (copy, nonatomic) id /* block */ actionBlock;

{
    id /* block */ _actionBlock;
}

- (id)initWithActionBlock:(id /* block */)arg1;
- (void)handleTap:(id)arg1;
- (id /* block */)actionBlock;
- (void)setActionBlock:(id /* block */)arg1;
- (void).cxx_destruct;

@end
