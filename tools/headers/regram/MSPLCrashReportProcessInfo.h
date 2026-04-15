@interface MSPLCrashReportProcessInfo : NSObject

@property (readonly, nonatomic) NSString * processName;
@property (readonly, nonatomic) unsigned long long processID;
@property (readonly, nonatomic) NSString * processPath;
@property (readonly, nonatomic) NSDate * processStartTime;
@property (readonly, nonatomic) NSString * parentProcessName;
@property (readonly, nonatomic) unsigned long long parentProcessID;
@property (readonly, nonatomic) BOOL native;

{
    NSString * _processName;
    unsigned long long _processID;
    NSString * _processPath;
    NSDate * _processStartTime;
    NSString * _parentProcessName;
    unsigned long long _parentProcessID;
    BOOL _native;
}

- (id)initWithProcessName:(id)arg1 processID:(unsigned long long)arg2 processPath:(id)arg3 processStartTime:(id)arg4 parentProcessName:(id)arg5 parentProcessID:(unsigned long long)arg6 native:(BOOL)arg7;
- (id)processName;
- (unsigned long long)processID;
- (id)processPath;
- (id)processStartTime;
- (id)parentProcessName;
- (unsigned long long)parentProcessID;
- (BOOL)native;
- (void).cxx_destruct;

@end
