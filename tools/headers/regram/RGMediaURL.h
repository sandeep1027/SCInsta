@interface RGMediaURL : NSObject

@property (nonatomic) short mediaType;
@property (strong, nonatomic) NSString * mediaId;
@property (strong, nonatomic) NSString * mediaCode;
@property (nonatomic) double duration;
@property (strong, nonatomic) NSURL * url;
@property (nonatomic) double width;
@property (nonatomic) double height;
@property (nonatomic) long long bandwidth;
@property (strong, nonatomic) NSString * id;
@property (strong, nonatomic) RGDashRepresentation * representation;
@property (strong, nonatomic) RGDashRepresentation * mergeWithAudioPresentation;
@property (strong, nonatomic) NSURL * downloadPath;
@property (strong, nonatomic) NSString * customDownloadOptionTitle;

{
    short _mediaType;
    NSString * _mediaId;
    NSString * _mediaCode;
    double _duration;
    NSURL * _url;
    double _width;
    double _height;
    long long _bandwidth;
    NSString * _id;
    RGDashRepresentation * _representation;
    RGDashRepresentation * _mergeWithAudioPresentation;
    NSURL * _downloadPath;
    NSString * _customDownloadOptionTitle;
}

+ (id)mediaURLWithURL:(id)arg1 mediaType:(short)arg2;
+ (id)mediaURLWithURL:(id)arg1 mediaType:(short)arg2 width:(double)arg3 height:(double)arg4;
+ (id)iconFromMediaType:(short)arg1;
- (id)widthString;
- (id)heightString;
- (id)resolutionString;
- (id)bandwidthString;
- (id)extension;
- (id)description;
- (id)truncateMiddleOfString:(id)arg1 maxLength:(long long)arg2;
- (double)estimatedFileSizeFromDuration:(double)arg1;
- (id)titleForDownloadOptionWithDuration:(double)arg1;
- (id)iconNameForDownloadOption;
- (short)mediaType;
- (void)setMediaType:(short)arg1;
- (id)mediaId;
- (void)setMediaId:(id)arg1;
- (id)mediaCode;
- (void)setMediaCode:(id)arg1;
- (double)duration;
- (void)setDuration:(double)arg1;
- (id)url;
- (void)setUrl:(id)arg1;
- (double)width;
- (void)setWidth:(double)arg1;
- (double)height;
- (void)setHeight:(double)arg1;
- (long long)bandwidth;
- (void)setBandwidth:(long long)arg1;
- (id)id;
- (void)setId:(id)arg1;
- (id)representation;
- (void)setRepresentation:(id)arg1;
- (id)mergeWithAudioPresentation;
- (void)setMergeWithAudioPresentation:(id)arg1;
- (id)downloadPath;
- (void)setDownloadPath:(id)arg1;
- (id)customDownloadOptionTitle;
- (void)setCustomDownloadOptionTitle:(id)arg1;
- (void).cxx_destruct;

@end
