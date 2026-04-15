@interface SDImageCacheConfig : NSObject <NSCopying>

@property (nonatomic) BOOL shouldDisableiCloud;
@property (nonatomic) BOOL shouldCacheImagesInMemory;
@property (nonatomic) BOOL shouldUseWeakMemoryCache;
@property (nonatomic) BOOL shouldRemoveExpiredDataWhenEnterBackground;
@property (nonatomic) BOOL shouldRemoveExpiredDataWhenTerminate;
@property (nonatomic) unsigned long long diskCacheReadingOptions;
@property (nonatomic) unsigned long long diskCacheWritingOptions;
@property (nonatomic) double maxDiskAge;
@property (nonatomic) unsigned long long maxDiskSize;
@property (nonatomic) unsigned long long maxMemoryCost;
@property (nonatomic) unsigned long long maxMemoryCount;
@property (nonatomic) unsigned long long diskCacheExpireType;
@property (strong, nonatomic) NSFileManager * fileManager;
@property (strong, nonatomic) NSObject<OS_dispatch_queue_attr> * ioQueueAttributes;
@property (nonatomic) Class memoryCacheClass;
@property (nonatomic) Class diskCacheClass;

{
    BOOL _shouldDisableiCloud;
    BOOL _shouldCacheImagesInMemory;
    BOOL _shouldUseWeakMemoryCache;
    BOOL _shouldRemoveExpiredDataWhenEnterBackground;
    BOOL _shouldRemoveExpiredDataWhenTerminate;
    unsigned long long _diskCacheReadingOptions;
    unsigned long long _diskCacheWritingOptions;
    double _maxDiskAge;
    unsigned long long _maxDiskSize;
    unsigned long long _maxMemoryCost;
    unsigned long long _maxMemoryCount;
    unsigned long long _diskCacheExpireType;
    NSFileManager * _fileManager;
    NSObject<OS_dispatch_queue_attr> * _ioQueueAttributes;
    Class _memoryCacheClass;
    Class _diskCacheClass;
}

+ (id)defaultCacheConfig;
- (id)init;
- (id)copyWithZone:(struct _NSZone *)arg1;
- (BOOL)shouldDisableiCloud;
- (void)setShouldDisableiCloud:(BOOL)arg1;
- (BOOL)shouldCacheImagesInMemory;
- (void)setShouldCacheImagesInMemory:(BOOL)arg1;
- (BOOL)shouldUseWeakMemoryCache;
- (void)setShouldUseWeakMemoryCache:(BOOL)arg1;
- (BOOL)shouldRemoveExpiredDataWhenEnterBackground;
- (void)setShouldRemoveExpiredDataWhenEnterBackground:(BOOL)arg1;
- (BOOL)shouldRemoveExpiredDataWhenTerminate;
- (void)setShouldRemoveExpiredDataWhenTerminate:(BOOL)arg1;
- (unsigned long long)diskCacheReadingOptions;
- (void)setDiskCacheReadingOptions:(unsigned long long)arg1;
- (unsigned long long)diskCacheWritingOptions;
- (void)setDiskCacheWritingOptions:(unsigned long long)arg1;
- (double)maxDiskAge;
- (void)setMaxDiskAge:(double)arg1;
- (unsigned long long)maxDiskSize;
- (void)setMaxDiskSize:(unsigned long long)arg1;
- (unsigned long long)maxMemoryCost;
- (void)setMaxMemoryCost:(unsigned long long)arg1;
- (unsigned long long)maxMemoryCount;
- (void)setMaxMemoryCount:(unsigned long long)arg1;
- (unsigned long long)diskCacheExpireType;
- (void)setDiskCacheExpireType:(unsigned long long)arg1;
- (id)fileManager;
- (void)setFileManager:(id)arg1;
- (id)ioQueueAttributes;
- (void)setIoQueueAttributes:(id)arg1;
- (Class)memoryCacheClass;
- (void)setMemoryCacheClass:(Class)arg1;
- (Class)diskCacheClass;
- (void)setDiskCacheClass:(Class)arg1;
- (void).cxx_destruct;

@end
