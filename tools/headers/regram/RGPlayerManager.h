@interface RGPlayerManager : NSObject

@property (weak, nonatomic) id<RGPlayerManagerClient> activeClient;
@property (strong, nonatomic) RGFullScreenMediaItem * currentItem;
@property (nonatomic) long long playbackState;
@property (strong, nonatomic) NSHashTable * allClients;

{
    id<RGPlayerManagerClient> _activeClient;
    RGFullScreenMediaItem * _currentItem;
    long long _playbackState;
    NSHashTable * _allClients;
}

+ (id)sharedManager;
- (id)init;
- (void)setupAudioSession;
- (void)activateAudioSession;
- (void)registerActiveClient:(id)arg1;
- (void)unregisterClient:(id)arg1;
- (void)updatePlaybackState:(long long)arg1;
- (void)updateCurrentTime:(struct ?)arg1 duration:(struct ?)arg2;
- (id)activeClient;
- (void)setActiveClient:(id)arg1;
- (id)currentItem;
- (void)setCurrentItem:(id)arg1;
- (long long)playbackState;
- (void)setPlaybackState:(long long)arg1;
- (id)allClients;
- (void)setAllClients:(id)arg1;
- (void).cxx_destruct;

@end
