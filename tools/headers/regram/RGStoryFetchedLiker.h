@interface RGStoryFetchedLiker : NSObject

@property (strong, nonatomic) NSString * pk;
@property (strong, nonatomic) NSString * username;
@property (strong, nonatomic) NSString * fullName;
@property (strong, nonatomic) NSURL * profilePicURL;

{
    NSString * _pk;
    NSString * _username;
    NSString * _fullName;
    NSURL * _profilePicURL;
}

+ (id)storyLikerWithDictionary:(id)arg1;
- (id)pk;
- (void)setPk:(id)arg1;
- (id)username;
- (void)setUsername:(id)arg1;
- (id)fullName;
- (void)setFullName:(id)arg1;
- (id)profilePicURL;
- (void)setProfilePicURL:(id)arg1;
- (void).cxx_destruct;

@end
