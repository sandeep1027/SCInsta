@interface RGStory : RGManagedObject

@property (strong, nonatomic) NSString * pk;
@property (strong, nonatomic) NSString * id;
@property (nonatomic) int viewerCount;
@property (strong, nonatomic) NSDate * expiresAt;
@property (strong, nonatomic) NSDate * createdAt;
@property (strong, nonatomic) RGMedia * media;
@property (strong, nonatomic) NSArray * viewers;

@end
