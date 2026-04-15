@interface RGMStory : RGManagedObject

@property (strong, nonatomic) NSString * pk;
@property (strong, nonatomic) NSString * mediaID;
@property (nonatomic) short type;
@property (strong, nonatomic) NSDate * date;
@property (strong, nonatomic) NSDate * lastFetchDate;
@property (nonatomic) long long totalViewersCount;
@property (nonatomic) long long viewersCount;
@property (strong, nonatomic) NSOrderedSet * viewers;
@property (strong, nonatomic) NSString * sectionID;

- (id)mediaPath;
- (id)thumbnailPath;
- (id)expirationDate;
- (BOOL)needsRefreshAfterExpiration;
- (BOOL)isRefreshedAfterExpiration;
- (BOOL)isExpired;
- (BOOL)isFetchable;
- (BOOL)isMediaDownloaded;
- (BOOL)deleteMediaFiles;

@end
