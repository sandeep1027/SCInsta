@interface RGVideoEncoder : NSObject

@property (strong, nonatomic) NSMutableArray * taskQueue;
@property (strong, nonatomic) NSMutableDictionary * taskMap;
@property (nonatomic) BOOL isProcessing;
@property (strong, nonatomic) NSHashTable * delegates;
@property (nonatomic) unsigned long long backgroundTaskIdentifier;

{
    BOOL _isProcessing;
    NSMutableArray * _taskQueue;
    NSMutableDictionary * _taskMap;
    NSHashTable * _delegates;
    unsigned long long _backgroundTaskIdentifier;
}

+ (id)sharedQueue;
+ (long long)encodingSpeedFromUserSettings;
+ (id)encodingSpeedStringFromSpeed:(long long)arg1;
+ (id)getAudioToAACConvertCommandWithAudioPath:(id)arg1 outputAudioPath:(id)arg2;
+ (id)getVideoMP4ConvertCommandWithVideoPath:(id)arg1 outputVideoPath:(id)arg2 encodingSpeed:(long long)arg3;
+ (id)getAudioVideoMergeCommandWithSpeed:(long long)arg1 videoPath:(id)arg2 audioPath:(id)arg3 outputPath:(id)arg4;
- (id)init;
- (void)addDelegate:(id)arg1;
- (void)removeDelegate:(id)arg1;
- (void)notifyDelegatesWithBlock:(id /* block */)arg1;
- (void)dealloc;
- (void)appDidEnterBackground:(id)arg1;
- (void)appWillEnterForeground:(id)arg1;
- (void)beginBackgroundTask;
- (void)endBackgroundTask;
- (void)handleBackgroundTaskExpiration;
- (void)addMergeTaskWithIdentifier:(id)arg1 videoPath:(id)arg2 audioPath:(id)arg3 outputPath:(id)arg4 totalDuration:(double)arg5 encodingSpeed:(long long)arg6 delegate:(id)arg7 completion:(id /* block */)arg8;
- (void)addAudioConvertTaskWithIdentifier:(id)arg1 audioPath:(id)arg2 outputPath:(id)arg3 totalDuration:(double)arg4 delegate:(id)arg5 completion:(id /* block */)arg6;
- (void)addVideoConvertTaskWithIdentifier:(id)arg1 videoPath:(id)arg2 outputPath:(id)arg3 totalDuration:(double)arg4 encodingSpeed:(long long)arg5 delegate:(id)arg6 completion:(id /* block */)arg7;
- (void)addTaskWithIdentifier:(id)arg1 command:(id)arg2 totalDuration:(double)arg3 delegate:(id)arg4 completion:(id /* block */)arg5;
- (unsigned long long)statusForTaskWithIdentifier:(id)arg1;
- (void)cancelTaskWithIdentifier:(id)arg1;
- (void)tryExecuteNextTask;
- (void)runTask:(id)arg1;
- (id)taskQueue;
- (void)setTaskQueue:(id)arg1;
- (id)taskMap;
- (void)setTaskMap:(id)arg1;
- (BOOL)isProcessing;
- (void)setIsProcessing:(BOOL)arg1;
- (id)delegates;
- (void)setDelegates:(id)arg1;
- (unsigned long long)backgroundTaskIdentifier;
- (void)setBackgroundTaskIdentifier:(unsigned long long)arg1;
- (void).cxx_destruct;

@end
