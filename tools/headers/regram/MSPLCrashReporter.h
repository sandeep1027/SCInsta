@interface MSPLCrashReporter : NSObject

@property (strong, nonatomic) NSData * customData;

{
    MSPLCrashReporterConfig * _config;
    BOOL _enabled;
    MSPLCrashMachExceptionServer * _machServer;
    MSPLCrashMachExceptionPortSet * _previousMachPorts;
    NSString * _applicationIdentifier;
    NSString * _applicationVersion;
    NSString * _applicationMarketingVersion;
    NSString * _crashReportDirectory;
    NSData * _customData;
}

+ (void)initialize;
+ (id)sharedReporter;
- (id)initWithApplicationIdentifier:(id)arg1 appVersion:(id)arg2 appMarketingVersion:(id)arg3 configuration:(id)arg4;
- (id)initWithBundle:(id)arg1 configuration:(id)arg2;
- (id)enableMachExceptionServerWithPreviousPortSet:(id *)arg1 callback:(... *)arg2 context:(void *)arg3 error:(id *)arg4;
- (int)mapToAsyncSymbolicationStrategy:(unsigned long long)arg1;
- (BOOL)populateCrashReportDirectoryAndReturnError:(id *)arg1;
- (id)crashReportDirectory;
- (id)queuedCrashReportDirectory;
- (id)init;
- (id)initWithConfiguration:(id)arg1;
- (BOOL)hasPendingCrashReport;
- (id)loadPendingCrashReportData;
- (id)loadPendingCrashReportDataAndReturnError:(id *)arg1;
- (BOOL)purgePendingCrashReport;
- (BOOL)purgePendingCrashReportAndReturnError:(id *)arg1;
- (BOOL)enableCrashReporter;
- (BOOL)enableCrashReporterAndReturnError:(id *)arg1;
- (id)generateLiveReportWithThread:(unsigned int)arg1;
- (id)generateLiveReportWithThread:(unsigned int)arg1 error:(id *)arg2;
- (id)generateLiveReport;
- (id)generateLiveReportAndReturnError:(id *)arg1;
- (void)setCrashCallbacks:(struct PLCrashReporterCallbacks *)arg1;
- (void)setCustomData:(id)arg1;
- (id)crashReportPath;
- (id)customData;
- (void).cxx_destruct;

@end
