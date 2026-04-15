@interface RGPendingDownloadUser : NSObject

@property (strong, nonatomic) NSString * pk;
@property (strong, nonatomic) NSString * username;
@property (strong, nonatomic) NSString * fullname;
@property (strong, nonatomic) NSString * profilePicThumbURL;

{
    NSString * _pk;
    NSString * _username;
    NSString * _fullname;
    NSString * _profilePicThumbURL;
}

- (id)pk;
- (void)setPk:(id)arg1;
- (id)username;
- (void)setUsername:(id)arg1;
- (id)fullname;
- (void)setFullname:(id)arg1;
- (id)profilePicThumbURL;
- (void)setProfilePicThumbURL:(id)arg1;
- (void).cxx_destruct;

@end
