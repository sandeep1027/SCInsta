@interface MSACAppDelegateForwarder : MSACDelegateForwarder <MSACCustomApplicationDelegate>

@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

+ (void)load;
+ (id)sharedInstance;
+ (void)resetSharedInstance;
- (id)init;
- (Class)originalClassForSetDelegate;
- (long long *)swizzlingOnceToken;
- (void)custom_setDelegate:(id)arg1;
- (BOOL)custom_application:(id)arg1 openURL:(id)arg2 sourceApplication:(id)arg3 annotation:(id)arg4;
- (BOOL)custom_application:(id)arg1 openURL:(id)arg2 options:(id)arg3;

@end
