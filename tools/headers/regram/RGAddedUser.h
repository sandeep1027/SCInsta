@interface RGAddedUser : NSObject

@property (strong, nonatomic) NSString * pk;
@property (strong, nonatomic) NSString * fullName;
@property (strong, nonatomic) NSString * username;
@property (strong, nonatomic) NSString * thumbProfilePictureURL;

{
    NSString * _pk;
    NSString * _fullName;
    NSString * _username;
    NSString * _thumbProfilePictureURL;
}

- (id)pk;
- (void)setPk:(id)arg1;
- (id)fullName;
- (void)setFullName:(id)arg1;
- (id)username;
- (void)setUsername:(id)arg1;
- (id)thumbProfilePictureURL;
- (void)setThumbProfilePictureURL:(id)arg1;
- (void).cxx_destruct;

@end
