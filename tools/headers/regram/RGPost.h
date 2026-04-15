@interface RGPost : RGManagedObject

@property (strong, nonatomic) NSString * pk;
@property (strong, nonatomic) RGUser * user;
@property (strong, nonatomic) RGMedia * media;
@property (strong, nonatomic) NSArray * comments;
@property (strong, nonatomic) NSArray * likes;

@end
