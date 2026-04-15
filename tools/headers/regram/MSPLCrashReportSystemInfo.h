@interface MSPLCrashReportSystemInfo : NSObject

@property (readonly, nonatomic) int operatingSystem;
@property (readonly, nonatomic) NSString * operatingSystemVersion;
@property (readonly, nonatomic) NSString * operatingSystemBuild;
@property (readonly, nonatomic) int architecture;
@property (readonly, nonatomic) NSDate * timestamp;
@property (readonly, nonatomic) MSPLCrashReportProcessorInfo * processorInfo;

{
    int _operatingSystem;
    NSString * _osVersion;
    NSString * _osBuild;
    int _architecture;
    NSDate * _timestamp;
    MSPLCrashReportProcessorInfo * _processorInfo;
}

- (id)initWithOperatingSystem:(int)arg1 operatingSystemVersion:(id)arg2 architecture:(int)arg3 timestamp:(id)arg4;
- (id)initWithOperatingSystem:(int)arg1 operatingSystemVersion:(id)arg2 operatingSystemBuild:(id)arg3 architecture:(int)arg4 timestamp:(id)arg5;
- (id)initWithOperatingSystem:(int)arg1 operatingSystemVersion:(id)arg2 operatingSystemBuild:(id)arg3 architecture:(int)arg4 processorInfo:(id)arg5 timestamp:(id)arg6;
- (int)operatingSystem;
- (id)operatingSystemVersion;
- (id)operatingSystemBuild;
- (int)architecture;
- (id)timestamp;
- (id)processorInfo;
- (void).cxx_destruct;

@end
