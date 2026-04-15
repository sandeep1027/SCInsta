@interface AFAutoPurgingImageCache : NSObject <AFImageRequestCache>

@property (strong, nonatomic) NSMutableDictionary * cachedImages;
@property (nonatomic) unsigned long long currentMemoryUsage;
@property (strong, nonatomic) NSObject<OS_dispatch_queue> * synchronizationQueue;
@property (nonatomic) unsigned long long memoryCapacity;
@property (nonatomic) unsigned long long preferredMemoryUsageAfterPurge;
@property (readonly, nonatomic) unsigned long long memoryUsage;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    unsigned long long _memoryCapacity;
    unsigned long long _preferredMemoryUsageAfterPurge;
    NSMutableDictionary * _cachedImages;
    unsigned long long _currentMemoryUsage;
    NSObject<OS_dispatch_queue> * _synchronizationQueue;
}

- (id)init;
- (id)initWithMemoryCapacity:(unsigned long long)arg1 preferredMemoryCapacity:(unsigned long long)arg2;
- (void)dealloc;
- (unsigned long long)memoryUsage;
- (void)addImage:(id)arg1 withIdentifier:(id)arg2;
- (BOOL)removeImageWithIdentifier:(id)arg1;
- (BOOL)removeAllImages;
- (id)imageWithIdentifier:(id)arg1;
- (void)addImage:(id)arg1 forRequest:(id)arg2 withAdditionalIdentifier:(id)arg3;
- (BOOL)removeImageforRequest:(id)arg1 withAdditionalIdentifier:(id)arg2;
- (id)imageforRequest:(id)arg1 withAdditionalIdentifier:(id)arg2;
- (id)imageCacheKeyFromURLRequest:(id)arg1 withAdditionalIdentifier:(id)arg2;
- (BOOL)shouldCacheImage:(id)arg1 forRequest:(id)arg2 withAdditionalIdentifier:(id)arg3;
- (unsigned long long)memoryCapacity;
- (void)setMemoryCapacity:(unsigned long long)arg1;
- (unsigned long long)preferredMemoryUsageAfterPurge;
- (void)setPreferredMemoryUsageAfterPurge:(unsigned long long)arg1;
- (id)cachedImages;
- (void)setCachedImages:(id)arg1;
- (unsigned long long)currentMemoryUsage;
- (void)setCurrentMemoryUsage:(unsigned long long)arg1;
- (id)synchronizationQueue;
- (void)setSynchronizationQueue:(id)arg1;
- (void).cxx_destruct;

@end
