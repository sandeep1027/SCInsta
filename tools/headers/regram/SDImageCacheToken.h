@interface SDImageCacheToken : NSObject <SDWebImageOperation>

@property (strong, nonatomic) NSString * key;
@property (nonatomic) BOOL cancelled;
@property (copy, nonatomic) id /* block */ doneBlock;
@property (strong, nonatomic) SDCallbackQueue * callbackQueue;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    BOOL _cancelled;
    NSString * _key;
    id /* block */ _doneBlock;
    SDCallbackQueue * _callbackQueue;
}

- (id)initWithDoneBlock:(id /* block */)arg1;
- (void)cancel;
- (id)key;
- (void)setKey:(id)arg1;
- (BOOL)isCancelled;
- (void)setCancelled:(BOOL)arg1;
- (id /* block */)doneBlock;
- (void)setDoneBlock:(id /* block */)arg1;
- (id)callbackQueue;
- (void)setCallbackQueue:(id)arg1;
- (void).cxx_destruct;

@end
