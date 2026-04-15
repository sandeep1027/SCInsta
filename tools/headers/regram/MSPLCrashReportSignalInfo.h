@interface MSPLCrashReportSignalInfo : NSObject

@property (readonly, nonatomic) NSString * name;
@property (readonly, nonatomic) NSString * code;
@property (readonly, nonatomic) unsigned long long address;

{
    NSString * _name;
    NSString * _code;
    unsigned long long _address;
}

- (id)initWithSignalName:(id)arg1 code:(id)arg2 address:(unsigned long long)arg3;
- (id)name;
- (id)code;
- (unsigned long long)address;
- (void).cxx_destruct;

@end
