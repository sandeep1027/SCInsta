@interface MSPLCrashReportRegisterInfo : NSObject

@property (readonly, nonatomic) NSString * registerName;
@property (readonly, nonatomic) unsigned long long registerValue;

{
    NSString * _registerName;
    unsigned long long _registerValue;
}

- (id)initWithRegisterName:(id)arg1 registerValue:(unsigned long long)arg2;
- (id)registerName;
- (unsigned long long)registerValue;
- (void).cxx_destruct;

@end
