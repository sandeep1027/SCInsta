@interface RGStoryFetchedViewer : NSObject

@property (strong, nonatomic) NSString * pk;
@property (strong, nonatomic) NSString * username;
@property (strong, nonatomic) NSString * fullName;
@property (strong, nonatomic) NSURL * profilePicURL;
@property (nonatomic) BOOL has_liked;
@property (strong, nonatomic) RGViewerFriendshipStatus * friendshipStatus;

{
    BOOL _has_liked;
    NSString * _pk;
    NSString * _username;
    NSString * _fullName;
    NSURL * _profilePicURL;
    RGViewerFriendshipStatus * _friendshipStatus;
}

+ (id)storyViewerWithDictionary:(id)arg1;
- (id)pk;
- (void)setPk:(id)arg1;
- (id)username;
- (void)setUsername:(id)arg1;
- (id)fullName;
- (void)setFullName:(id)arg1;
- (id)profilePicURL;
- (void)setProfilePicURL:(id)arg1;
- (BOOL)has_liked;
- (void)setHas_liked:(BOOL)arg1;
- (id)friendshipStatus;
- (void)setFriendshipStatus:(id)arg1;
- (void).cxx_destruct;

@end
