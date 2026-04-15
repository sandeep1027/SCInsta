@interface MSPLCrashReportExceptionInfo : NSObject

@property (readonly, nonatomic) NSString * exceptionName;
@property (readonly, nonatomic) NSString * exceptionReason;
@property (readonly, nonatomic) NSArray * stackFrames;

{
    NSString * _name;
    NSString * _reason;
    NSArray * _stackFrames;
}

- (id)initWithExceptionName:(id)arg1 reason:(id)arg2;
- (id)initWithExceptionName:(id)arg1 reason:(id)arg2 stackFrames:(id)arg3;
- (id)exceptionName;
- (id)exceptionReason;
- (id)stackFrames;
- (void).cxx_destruct;

@end
