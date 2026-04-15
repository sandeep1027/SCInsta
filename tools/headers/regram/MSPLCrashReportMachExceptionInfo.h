@interface MSPLCrashReportMachExceptionInfo : NSObject

@property (readonly, nonatomic) unsigned long long type;
@property (readonly, nonatomic) NSArray * codes;

{
    unsigned long long _type;
    NSArray * _codes;
}

- (id)initWithType:(unsigned long long)arg1 codes:(id)arg2;
- (unsigned long long)type;
- (id)codes;
- (void).cxx_destruct;

@end
