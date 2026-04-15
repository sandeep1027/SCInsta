@interface MSPLCrashMachExceptionServer : NSObject

@property (readonly, nonatomic) unsigned int serverThread;

{
    struct plcrash_exception_server_context * _serverContext;
}

- (id)initWithCallBack:(... *)arg1 context:(void *)arg2 error:(id *)arg3;
- (unsigned int)serverThread;
- (unsigned int)copySendRightForServerAndReturningError:(id *)arg1;
- (id)exceptionPortWithMask:(unsigned int)arg1 error:(id *)arg2;
- (void)dealloc;

@end
