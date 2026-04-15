@interface MSACDelegateForwarder : NSObject

@property (readonly, nonatomic) NSMutableSet * selectorsToSwizzle;
@property (nonatomic) BOOL enabled;
@property (strong, nonatomic) NSHashTable * delegates;
@property (nonatomic) ... * originalSetDelegateImp;
@property (readonly, nonatomic) NSMutableDictionary * originalImplementations;
@property (strong, nonatomic) NSDictionary * deprecatedSelectors;

{
    BOOL _enabled;
    NSHashTable * _delegates;
    ... * _originalSetDelegateImp;
    NSMutableDictionary * _originalImplementations;
    NSDictionary * _deprecatedSelectors;
    NSMutableSet * _selectorsToSwizzle;
}

+ (void)initialize;
+ (id)sharedInstance;
+ (void)resetSharedInstance;
+ (id)enabledKey;
+ (void)flushTraceBuffer;
- (id)init;
- (Class)originalClassForSetDelegate;
- (long long *)swizzlingOnceToken;
- (void)custom_setDelegate:(id)arg1;
- (void)addTraceBlock:(id /* block */)arg1;
- (void)addDelegateSelectorToSwizzle:(SEL)arg1;
- (void)swizzleOriginalDelegate:(id)arg1;
- (... *)swizzleOriginalSelector:(SEL)arg1 withCustomSelector:(SEL)arg2 originalClass:(Class)arg3;
- (void)forwardInvocation:(id)arg1;
- (void)addDelegate:(id)arg1;
- (void)removeDelegate:(id)arg1;
- (void)setEnabledFromPlistForKey:(id)arg1;
- (BOOL)isEnabled;
- (void)setEnabled:(BOOL)arg1;
- (id)delegates;
- (void)setDelegates:(id)arg1;
- (... *)originalSetDelegateImp;
- (void)setOriginalSetDelegateImp:(... *)arg1;
- (id)originalImplementations;
- (id)deprecatedSelectors;
- (void)setDeprecatedSelectors:(id)arg1;
- (id)selectorsToSwizzle;
- (void).cxx_destruct;

@end
