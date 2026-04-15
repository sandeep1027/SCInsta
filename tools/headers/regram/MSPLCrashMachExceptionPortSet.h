@interface MSPLCrashMachExceptionPortSet : NSObject <NSFastEnumeration>

@property (readonly, nonatomic) NSSet * set;
@property (readonly, nonatomic) struct plcrash_mach_exception_port_set asyncSafeRepresentation;

{
    NSSet * _state_set;
    struct plcrash_mach_exception_port_set _asyncSafeRepresentation;
}

- (id)initWithSet:(id)arg1;
- (id)initWithAsyncSafeRepresentation:(struct plcrash_mach_exception_port_set)arg1;
- (unsigned long long)countByEnumeratingWithState:(struct ? *)arg1 objects:(unsigned long long)arg2 count:(id *)arg3;
- (struct plcrash_mach_exception_port_set)asyncSafeRepresentation;
- (id)set;
- (void).cxx_destruct;

@end
