@interface RGMessagesSendAudioHelper : NSObject <UIDocumentPickerDelegate, UINavigationControllerDelegate, UIImagePickerControllerDelegate>

@property (weak, nonatomic) IGDirectThreadViewController * threadController;
@property (strong, nonatomic) TPAACAudioConverter * audioConverter;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    IGDirectThreadViewController * _threadController;
    TPAACAudioConverter * _audioConverter;
}

+ (id)sharedInstance;
+ (id)waveformForAudioURL:(id)arg1 duration:(double)arg2;
+ (id)scaledArrayOfNumbers:(id)arg1;
+ (id)dummyWaveformWithDuration:(double)arg1;
- (BOOL)canSendAudioToThreadViewController:(id)arg1;
- (void)sendAudioMessageFromDirectComposerView:(id)arg1 sender:(id)arg2;
- (BOOL)isVideoFile:(id)arg1;
- (void)convertAndSendUnknownFile:(id)arg1 completion:(id /* block */)arg2;
- (void)convertAndSendVideoURL:(id)arg1 completion:(id /* block */)arg2;
- (void)convertToAACAndSendAudioURL:(id)arg1 completion:(id /* block */)arg2;
- (void)sendFinalAudioURL:(id)arg1 duration:(double)arg2 completion:(id /* block */)arg3;
- (id)threadController;
- (void)setThreadController:(id)arg1;
- (id)audioConverter;
- (void)setAudioConverter:(id)arg1;
- (void).cxx_destruct;

@end
