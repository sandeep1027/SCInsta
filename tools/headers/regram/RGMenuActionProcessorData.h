@interface RGMenuActionProcessorData : NSObject

@property (strong, nonatomic) UIButton * sender;
@property (strong, nonatomic) IGMedia * media;
@property (nonatomic) long long source;
@property (nonatomic) double currentVideoTime;
@property (nonatomic) BOOL isDefaultAction;
@property (copy, nonatomic) id /* block */ indexProvider;
@property (copy, nonatomic) id /* block */ pausePlayback;
@property (copy, nonatomic) id /* block */ resumePlayback;
@property (copy, nonatomic) id /* block */ storyModelProvider;
@property (copy, nonatomic) id /* block */ storyViewerProvider;

{
    BOOL _isDefaultAction;
    UIButton * _sender;
    IGMedia * _media;
    long long _source;
    double _currentVideoTime;
    id /* block */ _indexProvider;
    id /* block */ _pausePlayback;
    id /* block */ _resumePlayback;
    id /* block */ _storyModelProvider;
    id /* block */ _storyViewerProvider;
}

- (id)sender;
- (void)setSender:(id)arg1;
- (id)media;
- (void)setMedia:(id)arg1;
- (long long)source;
- (void)setSource:(long long)arg1;
- (double)currentVideoTime;
- (void)setCurrentVideoTime:(double)arg1;
- (BOOL)isDefaultAction;
- (void)setIsDefaultAction:(BOOL)arg1;
- (id /* block */)indexProvider;
- (void)setIndexProvider:(id /* block */)arg1;
- (id /* block */)pausePlayback;
- (void)setPausePlayback:(id /* block */)arg1;
- (id /* block */)resumePlayback;
- (void)setResumePlayback:(id /* block */)arg1;
- (id /* block */)storyModelProvider;
- (void)setStoryModelProvider:(id /* block */)arg1;
- (id /* block */)storyViewerProvider;
- (void)setStoryViewerProvider:(id /* block */)arg1;
- (void).cxx_destruct;

@end
