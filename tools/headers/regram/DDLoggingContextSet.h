@interface DDLoggingContextSet : NSObject

@property (readonly, copy) NSArray * currentSet;

{
    struct _opaque_pthread_mutex_t _mutex;
    NSMutableSet * _set;
}

- (id)init;
- (void)dealloc;
- (void)addToSet:(long long)arg1;
- (void)removeFromSet:(long long)arg1;
- (id)currentSet;
- (BOOL)isInSet:(long long)arg1;
- (void).cxx_destruct;

@end
