@interface RGDashRepresentation : NSObject

@property (nonatomic) long long width;
@property (nonatomic) long long height;
@property (nonatomic) long long bandwidth;
@property (copy, nonatomic) NSString * codecs;
@property (copy, nonatomic) NSString * audioSamplingRate;
@property (copy, nonatomic) NSString * frameRate;
@property (copy, nonatomic) NSString * mimeType;
@property (copy, nonatomic) NSString * baseURL;
@property (copy, nonatomic) NSString * contentType;
@property (nonatomic) long long timescale;
@property (copy, nonatomic) NSString * indexRange;
@property (nonatomic) BOOL fbDefaultQuality;
@property (nonatomic) long long fbContentLength;
@property (nonatomic) long long fbAvgBitrate;
@property (nonatomic) double fbPaqMos;
@property (copy, nonatomic) NSString * initializationRange;
@property (nonatomic) double estimatedDuration;

{
    BOOL _fbDefaultQuality;
    long long _width;
    long long _height;
    long long _bandwidth;
    NSString * _codecs;
    NSString * _audioSamplingRate;
    NSString * _frameRate;
    NSString * _mimeType;
    NSString * _baseURL;
    NSString * _contentType;
    long long _timescale;
    NSString * _indexRange;
    long long _fbContentLength;
    long long _fbAvgBitrate;
    double _fbPaqMos;
    NSString * _initializationRange;
    double _estimatedDuration;
}

- (id)initWithDictionary:(id)arg1;
- (id)toMediaURL;
- (double)frameRateFPS;
- (double)fileSizeWithDuration:(double)arg1;
- (id)formattedBitrate;
- (id)formattedResolution;
- (id)formattedFPS;
- (id)description;
- (long long)width;
- (void)setWidth:(long long)arg1;
- (long long)height;
- (void)setHeight:(long long)arg1;
- (long long)bandwidth;
- (void)setBandwidth:(long long)arg1;
- (id)codecs;
- (void)setCodecs:(id)arg1;
- (id)audioSamplingRate;
- (void)setAudioSamplingRate:(id)arg1;
- (id)frameRate;
- (void)setFrameRate:(id)arg1;
- (id)mimeType;
- (void)setMimeType:(id)arg1;
- (id)baseURL;
- (void)setBaseURL:(id)arg1;
- (id)contentType;
- (void)setContentType:(id)arg1;
- (long long)timescale;
- (void)setTimescale:(long long)arg1;
- (id)indexRange;
- (void)setIndexRange:(id)arg1;
- (BOOL)fbDefaultQuality;
- (void)setFbDefaultQuality:(BOOL)arg1;
- (long long)fbContentLength;
- (void)setFbContentLength:(long long)arg1;
- (long long)fbAvgBitrate;
- (void)setFbAvgBitrate:(long long)arg1;
- (double)fbPaqMos;
- (void)setFbPaqMos:(double)arg1;
- (id)initializationRange;
- (void)setInitializationRange:(id)arg1;
- (double)estimatedDuration;
- (void)setEstimatedDuration:(double)arg1;
- (void).cxx_destruct;

@end
