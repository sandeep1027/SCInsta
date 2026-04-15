@interface SDDisplayLink : NSObject

@property (nonatomic) double previousFireTime;
@property (nonatomic) double nextFireTime;
@property (strong, nonatomic) CADisplayLink * displayLink;
@property (readonly, weak, nonatomic) id target;
@property (readonly, nonatomic) SEL selector;
@property (readonly, nonatomic) double duration;
@property (readonly, nonatomic) BOOL isRunning;

{
    id _target;
    SEL _selector;
    double _previousFireTime;
    double _nextFireTime;
    CADisplayLink * _displayLink;
}

+ (id)displayLinkWithTarget:(id)arg1 selector:(SEL)arg2;
- (void)dealloc;
- (id)initWithTarget:(id)arg1 selector:(SEL)arg2;
- (double)duration;
- (BOOL)isRunning;
- (void)addToRunLoop:(id)arg1 forMode:(id)arg2;
- (void)removeFromRunLoop:(id)arg1 forMode:(id)arg2;
- (void)start;
- (void)stop;
- (void)displayLinkDidRefresh:(id)arg1;
- (id)target;
- (SEL)selector;
- (double)previousFireTime;
- (void)setPreviousFireTime:(double)arg1;
- (double)nextFireTime;
- (void)setNextFireTime:(double)arg1;
- (id)displayLink;
- (void)setDisplayLink:(id)arg1;
- (void).cxx_destruct;

@end
