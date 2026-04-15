@interface RGScan : RGManagedObject

@property (strong, nonatomic) NSDate * scanDate;
@property (nonatomic) int followersCount;
@property (nonatomic) int followersGained;
@property (nonatomic) int followersLost;
@property (nonatomic) int followingCount;
@property (nonatomic) int followingAdded;
@property (nonatomic) int followingRemoved;
@property (nonatomic) int notFollowingMeBackCount;
@property (nonatomic) int notFollowingMeBackCountChange;
@property (nonatomic) int notFollowedBackCount;
@property (nonatomic) int notFollowedBackCountChange;
@property (nonatomic) int mutualFollowersCount;
@property (nonatomic) int mutualFollowersCountChange;
@property (nonatomic) int profilesUpdatesCountChange;
@property (nonatomic) int photosCount;
@property (nonatomic) int carouselCount;
@property (nonatomic) int videosCount;
@property (nonatomic) int likesCount;
@property (nonatomic) int commentsCount;

+ (id)recentScanFetchRequest;
+ (id)fetchRequestForScansInTheLast24Hrs;
- (long long)postsCount;
- (double)commentsPerPost;
- (double)likesPerPost;
- (BOOL)olderThan24Hours;

@end
