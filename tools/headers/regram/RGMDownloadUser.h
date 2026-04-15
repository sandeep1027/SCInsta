@interface RGMDownloadUser : RGDownloadManagedObject

@property (strong, nonatomic) NSString * pk;
@property (strong, nonatomic) NSString * username;
@property (strong, nonatomic) NSString * fullname;
@property (strong, nonatomic) NSString * profilePicThumbURL;
@property (strong, nonatomic) NSOrderedSet * downloads;

@end
