@interface SDAsyncBlockOperation : NSObject

@property (copy, nonatomic) id /* block */ executionBlock;

{
    BOOL _executing;
    BOOL _finished;
    id /* block */ _executionBlock;
}

+ (id)blockOperationWithBlock:(id /* block */)arg1;
- (id)initWithBlock:(id /* block */)arg1;
- (void)start;
- (void)cancel;
- (void)complete;
- (void)setFinished:(BOOL)arg1;
- (void)setExecuting:(BOOL)arg1;
- (BOOL)isAsynchronous;
- (BOOL)isExecuting;
- (BOOL)isFinished;
- (id /* block */)executionBlock;
- (void)setExecutionBlock:(id /* block */)arg1;
- (void).cxx_destruct;

@end
