@interface MSPLCrashProcessInfo : NSObject

@property (readonly, nonatomic) int processID;
@property (readonly, nonatomic) NSString * processName;
@property (readonly, nonatomic) int parentProcessID;
@property (readonly, nonatomic) struct timeval startTime;
@property (readonly, nonatomic) BOOL traced;

{
    int _processID;
    NSString * _processName;
    int _parentProcessID;
    struct timeval _startTime;
    BOOL _traced;
}

+ (id)currentProcessInfo;
- (id)initWithProcessID:(int)arg1;
- (int)processID;
- (id)processName;
- (int)parentProcessID;
- (BOOL)isTraced;
- (struct timeval)startTime;
- (void).cxx_destruct;

@end
