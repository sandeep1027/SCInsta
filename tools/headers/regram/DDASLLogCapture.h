@interface DDASLLogCapture : NSObject

+ (void)start;
+ (void)stop;
+ (unsigned long long)captureLevel;
+ (void)setCaptureLevel:(unsigned long long)arg1;
+ (void)configureAslQuery:(struct __asl_object_s *)arg1;
+ (void)aslMessageReceived:(struct __asl_object_s *)arg1;
+ (void)captureAslLogs;

@end
