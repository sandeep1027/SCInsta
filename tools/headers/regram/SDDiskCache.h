@interface SDDiskCache : NSObject <SDDiskCache>

@property (copy, nonatomic) NSString * diskCachePath;
@property (strong, nonatomic) NSFileManager * fileManager;
@property (readonly, nonatomic) SDImageCacheConfig * config;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    SDImageCacheConfig * _config;
    NSString * _diskCachePath;
    NSFileManager * _fileManager;
}

- (id)init;
- (id)initWithCachePath:(id)arg1 config:(id)arg2;
- (void)commonInit;
- (BOOL)containsDataForKey:(id)arg1;
- (id)dataForKey:(id)arg1;
- (void)setData:(id)arg1 forKey:(id)arg2;
- (id)extendedDataForKey:(id)arg1;
- (void)setExtendedData:(id)arg1 forKey:(id)arg2;
- (void)removeDataForKey:(id)arg1;
- (void)removeAllData;
- (void)createDirectory;
- (void)removeExpiredData;
- (id)cachePathForKey:(id)arg1;
- (unsigned long long)totalSize;
- (unsigned long long)totalCount;
- (id)cachePathForKey:(id)arg1 inPath:(id)arg2;
- (void)moveCacheDirectoryFromPath:(id)arg1 toPath:(id)arg2;
- (id)config;
- (id)diskCachePath;
- (void)setDiskCachePath:(id)arg1;
- (id)fileManager;
- (void)setFileManager:(id)arg1;
- (void).cxx_destruct;

@end
