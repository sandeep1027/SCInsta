@interface RGACCAudioConvert : NSObject <TPAACAudioConverterDelegate>

@property (copy, nonatomic) id /* block */ completionBlock;
@property (strong, nonatomic) TPAACAudioConverter * audioConverter;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    id /* block */ _completionBlock;
    TPAACAudioConverter * _audioConverter;
}

+ (id)sharedInstance;
+ (void)convertAudioFile:(id)arg1 completion:(id /* block */)arg2;
- (void)AACAudioConverter:(id)arg1 didMakeProgress:(double)arg2;
- (void)AACAudioConverterDidFinishConversion:(id)arg1;
- (void)AACAudioConverter:(id)arg1 didFailWithError:(id)arg2;
- (id /* block */)completionBlock;
- (void)setCompletionBlock:(id /* block */)arg1;
- (id)audioConverter;
- (void)setAudioConverter:(id)arg1;
- (void).cxx_destruct;

@end
