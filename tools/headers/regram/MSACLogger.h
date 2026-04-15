@interface MSACLogger : NSObject

+ (void)initialize;
+ (unsigned long long)currentLogLevel;
+ (id /* block */)logHandler;
+ (void)setCurrentLogLevel:(unsigned long long)arg1;
+ (void)setLogHandler:(id /* block */)arg1;
+ (void)logMessage:(id /* block */)arg1 level:(unsigned long long)arg2 tag:(id)arg3 file:(char *)arg4 function:(char *)arg5 line:(unsigned int)arg6;
+ (BOOL)isUserDefinedLogLevel;
+ (void)setIsUserDefinedLogLevel:(BOOL)arg1;

@end
