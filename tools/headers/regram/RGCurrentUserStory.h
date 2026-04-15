@interface RGCurrentUserStory : NSObject

@property (strong, nonatomic) NSString * pk;
@property (strong, nonatomic) NSDate * takenAtDate;
@property (strong, nonatomic) NSString * mediaID;
@property (nonatomic) unsigned long long mediaType;
@property (strong, nonatomic) NSURL * mediaURL;
@property (strong, nonatomic) NSURL * mediaThumbnailURL;

{
    NSString * _pk;
    NSDate * _takenAtDate;
    NSString * _mediaID;
    unsigned long long _mediaType;
    NSURL * _mediaURL;
    NSURL * _mediaThumbnailURL;
}

+ (id)storyFromMedia:(id)arg1;
+ (id)storyFromMedia:(id)arg1 shouldBeFetchable:(BOOL)arg2;
- (id)mediaPath;
- (id)thumbnailPath;
- (id)description;
- (id)pk;
- (void)setPk:(id)arg1;
- (id)takenAtDate;
- (void)setTakenAtDate:(id)arg1;
- (id)mediaID;
- (void)setMediaID:(id)arg1;
- (unsigned long long)mediaType;
- (void)setMediaType:(unsigned long long)arg1;
- (id)mediaURL;
- (void)setMediaURL:(id)arg1;
- (id)mediaThumbnailURL;
- (void)setMediaThumbnailURL:(id)arg1;
- (void).cxx_destruct;

@end
