@interface RGUser : RGManagedObject

@property (strong, nonatomic) NSString * pk;
@property (strong, nonatomic) NSString * username;
@property (strong, nonatomic) NSString * fullName;
@property (strong, nonatomic) NSString * profilePicID;
@property (strong, nonatomic) NSString * profilePicURL;
@property (nonatomic) short isVerified;
@property (nonatomic) short isPrivate;
@property (nonatomic) int mediaCount;
@property (nonatomic) int followingCount;
@property (nonatomic) int followersCount;
@property (nonatomic) int likesToMe;
@property (nonatomic) int commentsToMe;
@property (nonatomic) int storyViewsToMe;
@property (nonatomic) short followsMe;
@property (nonatomic) short followedByMe;
@property (strong, nonatomic) NSDate * followedMeAt;
@property (strong, nonatomic) NSDate * unfollowedMeAt;
@property (strong, nonatomic) NSDate * followedByMeAt;
@property (strong, nonatomic) NSDate * unfollowedByMeAt;
@property (strong, nonatomic) NSDate * blockedMeAt;
@property (strong, nonatomic) NSArray * storiesViewed;
@property (strong, nonatomic) NSArray * posts;
@property (strong, nonatomic) NSArray * comments;
@property (strong, nonatomic) NSArray * likes;

@end
