@interface RGVaultStorageStats : NSObject

@property (nonatomic) unsigned long long totalFiles;
@property (nonatomic) long long totalSize;
@property (nonatomic) unsigned long long imageCount;
@property (nonatomic) long long imageSize;
@property (nonatomic) unsigned long long videoCount;
@property (nonatomic) long long videoSize;
@property (nonatomic) unsigned long long audioCount;
@property (nonatomic) long long audioSize;
@property (nonatomic) unsigned long long feedCount;
@property (nonatomic) unsigned long long storyCount;
@property (nonatomic) unsigned long long reelsCount;
@property (nonatomic) unsigned long long dmCount;
@property (nonatomic) unsigned long long otherCount;

{
    unsigned long long _totalFiles;
    long long _totalSize;
    unsigned long long _imageCount;
    long long _imageSize;
    unsigned long long _videoCount;
    long long _videoSize;
    unsigned long long _audioCount;
    long long _audioSize;
    unsigned long long _feedCount;
    unsigned long long _storyCount;
    unsigned long long _reelsCount;
    unsigned long long _dmCount;
    unsigned long long _otherCount;
}

- (unsigned long long)totalFiles;
- (void)setTotalFiles:(unsigned long long)arg1;
- (long long)totalSize;
- (void)setTotalSize:(long long)arg1;
- (unsigned long long)imageCount;
- (void)setImageCount:(unsigned long long)arg1;
- (long long)imageSize;
- (void)setImageSize:(long long)arg1;
- (unsigned long long)videoCount;
- (void)setVideoCount:(unsigned long long)arg1;
- (long long)videoSize;
- (void)setVideoSize:(long long)arg1;
- (unsigned long long)audioCount;
- (void)setAudioCount:(unsigned long long)arg1;
- (long long)audioSize;
- (void)setAudioSize:(long long)arg1;
- (unsigned long long)feedCount;
- (void)setFeedCount:(unsigned long long)arg1;
- (unsigned long long)storyCount;
- (void)setStoryCount:(unsigned long long)arg1;
- (unsigned long long)reelsCount;
- (void)setReelsCount:(unsigned long long)arg1;
- (unsigned long long)dmCount;
- (void)setDmCount:(unsigned long long)arg1;
- (unsigned long long)otherCount;
- (void)setOtherCount:(unsigned long long)arg1;

@end
