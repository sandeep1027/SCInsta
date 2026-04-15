@interface MSACDispatcherUtil : NSObject

+ (void)performBlockOnMainThread:(id /* block */)arg1;
+ (void)runBlock:(id /* block */)arg1;
+ (void)dispatchSyncWithTimeout:(double)arg1 onQueue:(id)arg2 withBlock:(id /* block */)arg3;

@end
