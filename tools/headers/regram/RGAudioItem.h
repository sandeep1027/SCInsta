@interface RGAudioItem : NSObject

@property (strong, nonatomic) IGUser * user;
@property (strong, nonatomic) NSURL * fileURL;
@property (nonatomic) double duration;
@property (strong, nonatomic) NSString * fileName;
@property (nonatomic) long long source;

{
    IGUser * _user;
    NSURL * _fileURL;
    double _duration;
    NSString * _fileName;
    long long _source;
}

+ (id)audioItemFromBubbleContainerView:(id)arg1;
+ (id)audioItemFromAudioMessageViewModel:(id)arg1;
+ (id)audioItemFromDMNoteUserModel:(id)arg1;
+ (id)audioItemFromAudioPageHeaderActionBar:(id)arg1;
+ (id)audioItemFromPageViewController:(id)arg1;
- (id)destinationPath;
- (id)user;
- (void)setUser:(id)arg1;
- (id)fileURL;
- (void)setFileURL:(id)arg1;
- (double)duration;
- (void)setDuration:(double)arg1;
- (id)fileName;
- (void)setFileName:(id)arg1;
- (long long)source;
- (void)setSource:(long long)arg1;
- (void).cxx_destruct;

@end
