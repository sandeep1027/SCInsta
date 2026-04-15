@interface SDMemoryCache : NSObject <SDMemoryCache>

@property (strong, nonatomic) SDImageCacheConfig * config;
@property (strong, nonatomic) NSMapTable * weakCache;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    struct os_unfair_lock_s _weakCacheLock;
    SDImageCacheConfig * _config;
    NSMapTable * _weakCache;
}

- (void)dealloc;
- (id)init;
- (id)initWithConfig:(id)arg1;
- (void)commonInit;
- (void)didReceiveMemoryWarning:(id)arg1;
- (void)setObject:(id)arg1 forKey:(id)arg2 cost:(unsigned long long)arg3;
- (id)objectForKey:(id)arg1;
- (void)removeObjectForKey:(id)arg1;
- (void)removeAllObjects;
- (void)observeValueForKeyPath:(id)arg1 ofObject:(id)arg2 change:(id)arg3 context:(void *)arg4;
- (id)config;
- (void)setConfig:(id)arg1;
- (id)weakCache;
- (void)setWeakCache:(id)arg1;
- (void).cxx_destruct;

@end
