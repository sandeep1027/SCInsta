@interface SDImageFramePool : NSObject

@property (weak) id<SDAnimatedImageProvider> provider;
@property (nonatomic) unsigned long long registerCount;
@property (strong, nonatomic) NSMutableDictionary * frameBuffer;
@property (strong, nonatomic) NSOperationQueue * fetchQueue;
@property (nonatomic) unsigned long long maxBufferCount;
@property (nonatomic) unsigned long long maxConcurrentCount;
@property (readonly, nonatomic) unsigned long long currentFrameCount;

{
    unsigned long long _maxBufferCount;
    unsigned long long _maxConcurrentCount;
    id<SDAnimatedImageProvider> _provider;
    unsigned long long _registerCount;
    NSMutableDictionary * _frameBuffer;
    NSOperationQueue * _fetchQueue;
}

+ (id)providerFramePoolMap;
+ (void)initialize;
+ (id)registerProvider:(id)arg1;
+ (void)unregisterProvider:(id)arg1;
- (id)init;
- (void)dealloc;
- (void)didReceiveMemoryWarning:(id)arg1;
- (void)prefetchFrameAtIndex:(unsigned long long)arg1;
- (void)setMaxConcurrentCount:(unsigned long long)arg1;
- (unsigned long long)currentFrameCount;
- (void)setFrame:(id)arg1 atIndex:(unsigned long long)arg2;
- (id)frameAtIndex:(unsigned long long)arg1;
- (void)removeFrameAtIndex:(unsigned long long)arg1;
- (void)removeAllFrames;
- (unsigned long long)maxBufferCount;
- (void)setMaxBufferCount:(unsigned long long)arg1;
- (unsigned long long)maxConcurrentCount;
- (id)provider;
- (void)setProvider:(id)arg1;
- (unsigned long long)registerCount;
- (void)setRegisterCount:(unsigned long long)arg1;
- (id)frameBuffer;
- (void)setFrameBuffer:(id)arg1;
- (id)fetchQueue;
- (void)setFetchQueue:(id)arg1;
- (void).cxx_destruct;

@end
