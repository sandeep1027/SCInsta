@interface RGStoriesArchiveViewerStats : NSObject

@property (strong, nonatomic) NSString * pk;
@property (strong, nonatomic) NSString * username;
@property (strong, nonatomic) NSString * fullName;
@property (strong, nonatomic) NSString * profilePicURL;
@property (nonatomic) long long viewsCount;
@property (nonatomic) long long likesCount;

{
    NSString * _pk;
    NSString * _username;
    NSString * _fullName;
    NSString * _profilePicURL;
    long long _viewsCount;
    long long _likesCount;
}

- (id)pk;
- (void)setPk:(id)arg1;
- (id)username;
- (void)setUsername:(id)arg1;
- (id)fullName;
- (void)setFullName:(id)arg1;
- (id)profilePicURL;
- (void)setProfilePicURL:(id)arg1;
- (long long)viewsCount;
- (void)setViewsCount:(long long)arg1;
- (long long)likesCount;
- (void)setLikesCount:(long long)arg1;
- (void).cxx_destruct;

@end
