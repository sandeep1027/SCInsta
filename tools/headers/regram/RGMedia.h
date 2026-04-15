@interface RGMedia : RGManagedObject

@property (nonatomic) short type;
@property (nonatomic) short width;
@property (nonatomic) short height;
@property (strong, nonatomic) NSString * thumbnail;
@property (strong, nonatomic) NSString * image;
@property (strong, nonatomic) NSString * video;
@property (nonatomic) double videoDuration;
@property (strong, nonatomic) RGPost * post;
@property (strong, nonatomic) RGStory * story;

@end
