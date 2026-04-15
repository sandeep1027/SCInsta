@interface MSACCrashesUtil : NSObject

+ (id)crashesDir;
+ (id)logBufferDir;
+ (id)wrapperExceptionsDir;
+ (void)resetDirectory;

@end
