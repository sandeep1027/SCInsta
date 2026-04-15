@interface RGMediaIDStore : NSObject

@property (strong, nonatomic) NSMutableDictionary * mediaIDMap;
@property (strong, nonatomic) NSString * storagePath;
@property (strong, nonatomic) NSObject<OS_dispatch_queue> * syncQueue;
@property (nonatomic) BOOL loaded;

{
    BOOL _loaded;
    NSMutableDictionary * _mediaIDMap;
    NSString * _storagePath;
    NSObject<OS_dispatch_queue> * _syncQueue;
}

+ (id)sharedStore;
- (id)initPrivate;
- (BOOL)addMediaID:(id)arg1;
- (BOOL)containsMediaID:(id)arg1;
- (void)cleanupExpiredEntries;
- (void)clearAll;
- (void)saveToDisk;
- (void)loadFromDiskSync;
- (id)mediaIDMap;
- (void)setMediaIDMap:(id)arg1;
- (id)storagePath;
- (void)setStoragePath:(id)arg1;
- (id)syncQueue;
- (void)setSyncQueue:(id)arg1;
- (BOOL)loaded;
- (void)setLoaded:(BOOL)arg1;
- (void).cxx_destruct;

@end
