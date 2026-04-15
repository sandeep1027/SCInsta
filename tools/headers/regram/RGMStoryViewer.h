@interface RGMStoryViewer : RGManagedObject

@property (strong, nonatomic) NSString * pk;
@property (strong, nonatomic) NSString * username;
@property (strong, nonatomic) NSString * fullName;
@property (strong, nonatomic) NSString * profilePicURL;
@property (nonatomic) BOOL following;
@property (nonatomic) BOOL followedBy;
@property (strong, nonatomic) NSDate * addedDate;
@property (nonatomic) BOOL liked;
@property (nonatomic) BOOL addedInLatestFetch;
@property (nonatomic) int sort;
@property (strong, nonatomic) RGMStory * story;

@end
