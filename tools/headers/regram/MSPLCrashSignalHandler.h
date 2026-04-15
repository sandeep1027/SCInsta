@interface MSPLCrashSignalHandler : NSObject

{
    struct __darwin_sigaltstack _sigstk;
}

+ (void)initialize;
+ (id)sharedHandler;
+ (void)resetHandlers;
- (id)init;
- (BOOL)registerHandlerWithSignal:(int)arg1 error:(id *)arg2;
- (BOOL)registerHandlerForSignal:(int)arg1 callback:(... *)arg2 context:(void *)arg3 error:(id *)arg4;

@end
