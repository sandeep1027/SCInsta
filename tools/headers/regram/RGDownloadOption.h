@interface RGDownloadOption : NSObject

@property (strong, nonatomic) RGMediaURL * url;
@property (strong, nonatomic) RGDashRepresentation * video;
@property (strong, nonatomic) RGDashRepresentation * audio;

{
    RGMediaURL * _url;
    RGDashRepresentation * _video;
    RGDashRepresentation * _audio;
}

+ (id)downloadOptionWithMediaURL:(id)arg1;
+ (id)downloadOptionWithDashVideo:(id)arg1 andAudio:(id)arg2;
+ (id)downloadOptionWithDashVideo:(id)arg1;
+ (id)downloadOptionWithDashAudio:(id)arg1;
- (id)url;
- (void)setUrl:(id)arg1;
- (id)video;
- (void)setVideo:(id)arg1;
- (id)audio;
- (void)setAudio:(id)arg1;
- (void).cxx_destruct;

@end
