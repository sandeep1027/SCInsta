@interface MSPLCrashReport : NSObject

@property (readonly, nonatomic) MSPLCrashReportSystemInfo * systemInfo;
@property (readonly, nonatomic) BOOL hasMachineInfo;
@property (readonly, nonatomic) MSPLCrashReportMachineInfo * machineInfo;
@property (readonly, nonatomic) MSPLCrashReportApplicationInfo * applicationInfo;
@property (readonly, nonatomic) BOOL hasProcessInfo;
@property (readonly, nonatomic) MSPLCrashReportProcessInfo * processInfo;
@property (readonly, nonatomic) MSPLCrashReportSignalInfo * signalInfo;
@property (readonly, nonatomic) MSPLCrashReportMachExceptionInfo * machExceptionInfo;
@property (readonly, nonatomic) NSArray * threads;
@property (readonly, nonatomic) NSArray * images;
@property (readonly, nonatomic) BOOL hasExceptionInfo;
@property (readonly, nonatomic) MSPLCrashReportExceptionInfo * exceptionInfo;
@property (readonly, nonatomic) NSData * customData;
@property (readonly, nonatomic) struct __CFUUID * uuidRef;

{
    struct _PLCrashReportDecoder * _decoder;
    MSPLCrashReportSystemInfo * _systemInfo;
    MSPLCrashReportMachineInfo * _machineInfo;
    MSPLCrashReportApplicationInfo * _applicationInfo;
    MSPLCrashReportProcessInfo * _processInfo;
    MSPLCrashReportSignalInfo * _signalInfo;
    MSPLCrashReportMachExceptionInfo * _machExceptionInfo;
    NSArray * _threads;
    NSArray * _images;
    MSPLCrashReportExceptionInfo * _exceptionInfo;
    NSData * _customData;
    struct __CFUUID * _uuid;
}

- (struct Plcrash__CrashReport *)decodeCrashData:(id)arg1 error:(id *)arg2;
- (id)extractSystemInfo:(struct Plcrash__CrashReport__SystemInfo *)arg1 processorInfo:(id)arg2 error:(id *)arg3;
- (id)extractProcessorInfo:(struct Plcrash__CrashReport__Processor *)arg1 error:(id *)arg2;
- (id)synthesizeProcessorInfoFromArchitecture:(int)arg1 error:(id *)arg2;
- (id)extractMachineInfo:(struct Plcrash__CrashReport__MachineInfo *)arg1 error:(id *)arg2;
- (id)extractApplicationInfo:(struct Plcrash__CrashReport__ApplicationInfo *)arg1 error:(id *)arg2;
- (id)extractProcessInfo:(struct Plcrash__CrashReport__ProcessInfo *)arg1 error:(id *)arg2;
- (id)extractSymbolInfo:(struct Plcrash__CrashReport__Symbol *)arg1 error:(id *)arg2;
- (id)extractStackFrameInfo:(struct Plcrash__CrashReport__Thread__StackFrame *)arg1 error:(id *)arg2;
- (id)extractThreadInfo:(struct Plcrash__CrashReport *)arg1 error:(id *)arg2;
- (id)extractImageInfo:(struct Plcrash__CrashReport *)arg1 error:(id *)arg2;
- (id)extractExceptionInfo:(struct Plcrash__CrashReport__Exception *)arg1 error:(id *)arg2;
- (id)extractSignalInfo:(struct Plcrash__CrashReport__Signal *)arg1 error:(id *)arg2;
- (id)extractMachExceptionInfo:(struct Plcrash__CrashReport__Signal__MachException *)arg1 error:(id *)arg2;
- (id)initWithData:(id)arg1 error:(id *)arg2;
- (void)dealloc;
- (id)imageForAddress:(unsigned long long)arg1;
- (BOOL)hasMachineInfo;
- (BOOL)hasProcessInfo;
- (BOOL)hasExceptionInfo;
- (id)systemInfo;
- (id)machineInfo;
- (id)applicationInfo;
- (id)processInfo;
- (id)signalInfo;
- (id)machExceptionInfo;
- (id)threads;
- (id)images;
- (id)exceptionInfo;
- (struct __CFUUID *)uuidRef;
- (id)customData;
- (void).cxx_destruct;

@end
