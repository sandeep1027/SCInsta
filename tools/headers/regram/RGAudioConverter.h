@interface RGAudioConverter : NSObject

+ (id)tempAudioFileWithExtension:(id)arg1;
+ (void)convertAudioToAAC:(id)arg1 completion:(id /* block */)arg2;
+ (void)convertAudioToMP4:(id)arg1 completion:(id /* block */)arg2;
+ (id)generateWaveformFromAudioFile:(id)arg1 maxLength:(unsigned long long)arg2;
+ (id)generateWaveformDataFromAudioFile:(id)arg1 maxLength:(unsigned long long)arg2;
+ (void)convertVideoToAudio:(id)arg1 completion:(id /* block */)arg2;
+ (void)convertAudioToPCM:(id)arg1 output:(id)arg2 completion:(id /* block */)arg3;

@end
