#import "SCIStoriesArchiveManager.h"

@implementation SCIStoriesArchiveManager {
    NSMutableDictionary<NSString *, NSDictionary *> *_stories; // mediaId → story dict
}

+ (instancetype)shared {
    static SCIStoriesArchiveManager *inst;
    static dispatch_once_t once;
    dispatch_once(&once, ^{ inst = [[SCIStoriesArchiveManager alloc] init]; });
    return inst;
}

- (instancetype)init {
    self = [super init];
    if (self) {
        NSDictionary *saved = [[NSUserDefaults standardUserDefaults]
            dictionaryForKey:SCI_STORIES_ARCHIVE_KEY];
        _stories = saved ? [saved mutableCopy] : [NSMutableDictionary dictionary];
    }
    return self;
}

- (void)_persist {
    [[NSUserDefaults standardUserDefaults]
        setObject:[_stories copy]
           forKey:SCI_STORIES_ARCHIVE_KEY];
}

- (void)saveViewers:(NSArray<NSDictionary *> *)viewers forStoryMediaId:(NSString *)mediaId {
    if (!mediaId.length || !viewers.count) return;

    NSDictionary *existing = _stories[mediaId];
    NSArray      *old      = existing[@"viewers"] ?: @[];

    // Merge by username — de-duplicate
    NSMutableDictionary *merged = [NSMutableDictionary dictionary];
    for (NSDictionary *v in old)   { NSString *u = v[@"username"]; if (u) merged[u] = v; }
    for (NSDictionary *v in viewers){ NSString *u = v[@"username"]; if (u) merged[u] = v; }

    _stories[mediaId] = @{
        @"mediaId":   mediaId,
        @"timestamp": existing[@"timestamp"] ?: @([[NSDate date] timeIntervalSince1970]),
        @"viewers":   merged.allValues,
    };
    [self _persist];
}

- (NSArray<NSString *> *)allStoredStoryIDs {
    // Sort by stored timestamp (newest first)
    return [_stories.allKeys sortedArrayUsingComparator:^NSComparisonResult(NSString *a, NSString *b) {
        NSNumber *tA = _stories[a][@"timestamp"];
        NSNumber *tB = _stories[b][@"timestamp"];
        return [tB compare:tA];
    }];
}

- (NSDictionary *)dataForStoryMediaId:(NSString *)mediaId {
    return _stories[mediaId];
}

- (void)deleteStoryMediaId:(NSString *)mediaId {
    if (!mediaId.length) return;
    [_stories removeObjectForKey:mediaId];
    [self _persist];
}

- (void)deleteAllData {
    [_stories removeAllObjects];
    [self _persist];
}

@end
