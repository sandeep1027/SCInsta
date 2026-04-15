@interface _AFURLSessionTaskSwizzling : NSObject

+ (void)load;
+ (void)swizzleResumeAndSuspendMethodForClass:(Class)arg1;
- (long long)state;
- (void)af_resume;
- (void)af_suspend;

@end
