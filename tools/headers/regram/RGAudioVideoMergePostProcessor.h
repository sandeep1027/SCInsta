@interface RGAudioVideoMergePostProcessor : NSObject <RGEncoderTaskDelegate, RGDownloadPostProcessor>

@property (strong, nonatomic) RGMDownload * download;
@property (strong, nonatomic) NSString * outputFilePath;
@property (strong, nonatomic) RGMDownloadItem * audioItem;
@property (strong, nonatomic) RGMDownloadItem * videoItem;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;
@property (weak, nonatomic) id<RGDownloadPostProcessorDelegate> delegate;

{
    id<RGDownloadPostProcessorDelegate> _delegate;
    RGMDownload * _download;
    NSString * _outputFilePath;
    RGMDownloadItem * _audioItem;
    RGMDownloadItem * _videoItem;
}

+ (id)title;
+ (id)runningLabel;
+ (id)completedLabel;
+ (id)failedLabel;
+ (id)errorWithCode:(long long)arg1 message:(id)arg2;
- (id)initWithDownload:(id)arg1 delegate:(id)arg2;
- (void)start;
- (void)cancel;
- (void)encoderTaskDidStart:(id)arg1;
- (void)encoderTaskDidFinish:(id)arg1 error:(id)arg2;
- (void)encoderTask:(id)arg1 didUpdateProgress:(id)arg2;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (id)download;
- (void)setDownload:(id)arg1;
- (id)outputFilePath;
- (void)setOutputFilePath:(id)arg1;
- (id)audioItem;
- (void)setAudioItem:(id)arg1;
- (id)videoItem;
- (void)setVideoItem:(id)arg1;
- (void).cxx_destruct;

@end
