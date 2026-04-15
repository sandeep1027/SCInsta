@interface FRMultiDelegateManager : NSObject

@property (readonly, nonatomic) NSPointerArray * delegates;

{
    NSPointerArray * _delegates;
}

- (id)init;
- (void)addDelegate:(id)arg1;
- (void)removeDelegate:(id)arg1;
- (void)notifyDelegatesWithBlock:(id /* block */)arg1;
- (id)delegates;
- (void).cxx_destruct;

@end
