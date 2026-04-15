@interface SDCallbackQueue : NSObject

@property (strong, nonatomic) NSObject<OS_dispatch_queue> * queue;
@property (nonatomic) unsigned long long policy;

{
    unsigned long long _policy;
    NSObject<OS_dispatch_queue> * _queue;
}

+ (id)mainQueue;
+ (id)currentQueue;
+ (id)globalQueue;
- (id)initWithDispatchQueue:(id)arg1;
- (void)sync:(id /* block */)arg1;
- (void)async:(id /* block */)arg1;
- (unsigned long long)policy;
- (void)setPolicy:(unsigned long long)arg1;
- (id)queue;
- (void)setQueue:(id)arg1;
- (void).cxx_destruct;

@end
