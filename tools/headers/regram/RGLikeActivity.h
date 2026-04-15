@interface RGLikeActivity : RGManagedObject

@property (strong, nonatomic) NSDate * deletedAt;
@property (strong, nonatomic) NSDate * createdAt;
@property (strong, nonatomic) RGUser * fromUser;
@property (strong, nonatomic) RGPost * toPost;

@end
