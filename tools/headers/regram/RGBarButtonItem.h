@interface RGBarButtonItem : NSObject

@property (copy, nonatomic) id /* block */ actionBlock;

{
    id /* block */ _actionBlock;
}

- (id)initWithBarButtonSystemItem:(long long)arg1 actionBlock:(id /* block */)arg2;
- (void)didTapCloseButton;
- (id /* block */)actionBlock;
- (void)setActionBlock:(id /* block */)arg1;
- (void).cxx_destruct;

@end
