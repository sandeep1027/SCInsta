@interface MSPLCrashMachExceptionPort : NSObject

@property (readonly, nonatomic) unsigned int server_port;
@property (readonly, nonatomic) unsigned int mask;
@property (readonly, nonatomic) int behavior;
@property (readonly, nonatomic) int flavor;

{
    unsigned int _mask;
    unsigned int _port;
    int _behavior;
    int _flavor;
}

+ (id)exceptionPortsForTask:(unsigned int)arg1 mask:(unsigned int)arg2 error:(id *)arg3;
+ (id)exceptionPortsForThread:(unsigned int)arg1 mask:(unsigned int)arg2 error:(id *)arg3;
- (id)initWithServerPort:(unsigned int)arg1 mask:(unsigned int)arg2 behavior:(int)arg3 flavor:(int)arg4;
- (void)dealloc;
- (BOOL)registerForTask:(unsigned int)arg1 previousPortSet:(id *)arg2 error:(id *)arg3;
- (BOOL)registerForThread:(unsigned int)arg1 previousPortSet:(id *)arg2 error:(id *)arg3;
- (unsigned int)server_port;
- (unsigned int)mask;
- (int)behavior;
- (int)flavor;

@end
