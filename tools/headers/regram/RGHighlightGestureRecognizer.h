@interface RGHighlightGestureRecognizer : NSObject

@property (copy, nonatomic) id /* block */ highlightBlock;

{
    id /* block */ _highlightBlock;
}

- (void)setHighlighted:(BOOL)arg1;
- (void)touchesBegan:(id)arg1 withEvent:(id)arg2;
- (void)touchesEnded:(id)arg1 withEvent:(id)arg2;
- (void)touchesCancelled:(id)arg1 withEvent:(id)arg2;
- (id /* block */)highlightBlock;
- (void)setHighlightBlock:(id /* block */)arg1;
- (void).cxx_destruct;

@end
