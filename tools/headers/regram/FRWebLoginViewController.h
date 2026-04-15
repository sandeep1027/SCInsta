@interface FRWebLoginViewController : FRWebViewController

@property (copy, nonatomic) id /* block */ completionHandler;

{
    id /* block */ _completionHandler;
}

- (id)initWithURL:(id)arg1;
- (void)initialize;
- (void)viewDidLoad;
- (void)didTapCloseButton:(id)arg1;
- (id /* block */)completionHandler;
- (void)setCompletionHandler:(id /* block */)arg1;
- (void).cxx_destruct;

@end
