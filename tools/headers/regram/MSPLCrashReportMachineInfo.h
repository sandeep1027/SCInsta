@interface MSPLCrashReportMachineInfo : NSObject

@property (readonly, nonatomic) NSString * modelName;
@property (readonly, nonatomic) MSPLCrashReportProcessorInfo * processorInfo;
@property (readonly, nonatomic) unsigned long long processorCount;
@property (readonly, nonatomic) unsigned long long logicalProcessorCount;

{
    NSString * _modelName;
    MSPLCrashReportProcessorInfo * _processorInfo;
    unsigned long long _processorCount;
    unsigned long long _logicalProcessorCount;
}

- (id)initWithModelName:(id)arg1 processorInfo:(id)arg2 processorCount:(unsigned long long)arg3 logicalProcessorCount:(unsigned long long)arg4;
- (id)modelName;
- (id)processorInfo;
- (unsigned long long)processorCount;
- (unsigned long long)logicalProcessorCount;
- (void).cxx_destruct;

@end
