@interface SDImageCachesManager : NSObject <SDImageCache>

@property (strong, nonatomic) NSMutableArray * imageCaches;
@property (nonatomic) unsigned long long queryOperationPolicy;
@property (nonatomic) unsigned long long storeOperationPolicy;
@property (nonatomic) unsigned long long removeOperationPolicy;
@property (nonatomic) unsigned long long containsOperationPolicy;
@property (nonatomic) unsigned long long clearOperationPolicy;
@property (copy, nonatomic) NSArray * caches;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    struct os_unfair_lock_s _cachesLock;
    unsigned long long _queryOperationPolicy;
    unsigned long long _storeOperationPolicy;
    unsigned long long _removeOperationPolicy;
    unsigned long long _containsOperationPolicy;
    unsigned long long _clearOperationPolicy;
    NSMutableArray * _imageCaches;
}

+ (id)sharedManager;
- (id)init;
- (id)caches;
- (void)setCaches:(id)arg1;
- (void)addCache:(id)arg1;
- (void)removeCache:(id)arg1;
- (id)queryImageForKey:(id)arg1 options:(unsigned long long)arg2 context:(id)arg3 completion:(id /* block */)arg4;
- (id)queryImageForKey:(id)arg1 options:(unsigned long long)arg2 context:(id)arg3 cacheType:(long long)arg4 completion:(id /* block */)arg5;
- (void)storeImage:(id)arg1 imageData:(id)arg2 forKey:(id)arg3 cacheType:(long long)arg4 completion:(id /* block */)arg5;
- (void)storeImage:(id)arg1 imageData:(id)arg2 forKey:(id)arg3 options:(unsigned long long)arg4 context:(id)arg5 cacheType:(long long)arg6 completion:(id /* block */)arg7;
- (void)removeImageForKey:(id)arg1 cacheType:(long long)arg2 completion:(id /* block */)arg3;
- (void)containsImageForKey:(id)arg1 cacheType:(long long)arg2 completion:(id /* block */)arg3;
- (void)clearWithCacheType:(long long)arg1 completion:(id /* block */)arg2;
- (void)concurrentQueryImageForKey:(id)arg1 options:(unsigned long long)arg2 context:(id)arg3 cacheType:(long long)arg4 completion:(id /* block */)arg5 enumerator:(id)arg6 operation:(id)arg7;
- (void)concurrentStoreImage:(id)arg1 imageData:(id)arg2 forKey:(id)arg3 options:(unsigned long long)arg4 context:(id)arg5 cacheType:(long long)arg6 completion:(id /* block */)arg7 enumerator:(id)arg8 operation:(id)arg9;
- (void)concurrentRemoveImageForKey:(id)arg1 cacheType:(long long)arg2 completion:(id /* block */)arg3 enumerator:(id)arg4 operation:(id)arg5;
- (void)concurrentContainsImageForKey:(id)arg1 cacheType:(long long)arg2 completion:(id /* block */)arg3 enumerator:(id)arg4 operation:(id)arg5;
- (void)concurrentClearWithCacheType:(long long)arg1 completion:(id /* block */)arg2 enumerator:(id)arg3 operation:(id)arg4;
- (void)serialQueryImageForKey:(id)arg1 options:(unsigned long long)arg2 context:(id)arg3 cacheType:(long long)arg4 completion:(id /* block */)arg5 enumerator:(id)arg6 operation:(id)arg7;
- (void)serialStoreImage:(id)arg1 imageData:(id)arg2 forKey:(id)arg3 options:(unsigned long long)arg4 context:(id)arg5 cacheType:(long long)arg6 completion:(id /* block */)arg7 enumerator:(id)arg8;
- (void)serialRemoveImageForKey:(id)arg1 cacheType:(long long)arg2 completion:(id /* block */)arg3 enumerator:(id)arg4;
- (void)serialContainsImageForKey:(id)arg1 cacheType:(long long)arg2 completion:(id /* block */)arg3 enumerator:(id)arg4 operation:(id)arg5;
- (void)serialClearWithCacheType:(long long)arg1 completion:(id /* block */)arg2 enumerator:(id)arg3;
- (unsigned long long)queryOperationPolicy;
- (void)setQueryOperationPolicy:(unsigned long long)arg1;
- (unsigned long long)storeOperationPolicy;
- (void)setStoreOperationPolicy:(unsigned long long)arg1;
- (unsigned long long)removeOperationPolicy;
- (void)setRemoveOperationPolicy:(unsigned long long)arg1;
- (unsigned long long)containsOperationPolicy;
- (void)setContainsOperationPolicy:(unsigned long long)arg1;
- (unsigned long long)clearOperationPolicy;
- (void)setClearOperationPolicy:(unsigned long long)arg1;
- (id)imageCaches;
- (void)setImageCaches:(id)arg1;
- (void).cxx_destruct;

@end
