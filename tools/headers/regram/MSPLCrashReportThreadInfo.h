@interface MSPLCrashReportThreadInfo : NSObject

@property (readonly, nonatomic) long long threadNumber;
@property (readonly, nonatomic) NSArray * stackFrames;
@property (readonly, nonatomic) BOOL crashed;
@property (readonly, nonatomic) NSArray * registers;

{
    long long _threadNumber;
    NSArray * _stackFrames;
    BOOL _crashed;
    NSArray * _registers;
}

- (id)initWithThreadNumber:(long long)arg1 stackFrames:(id)arg2 crashed:(BOOL)arg3 registers:(id)arg4;
- (long long)threadNumber;
- (id)stackFrames;
- (BOOL)crashed;
- (id)registers;
- (void).cxx_destruct;

@end
