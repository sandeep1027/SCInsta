@interface MSACErrorReport : NSObject

@property (copy, nonatomic) NSString * signal;
@property (readonly, copy, nonatomic) NSString * incidentIdentifier;
@property (readonly, copy, nonatomic) NSString * reporterKey;
@property (readonly, copy, nonatomic) NSString * exceptionName;
@property (readonly, copy, nonatomic) NSString * exceptionReason;
@property (readonly, nonatomic) NSDate * appStartTime;
@property (readonly, nonatomic) NSDate * appErrorTime;
@property (readonly, copy, nonatomic) NSString * archName;
@property (readonly, copy, nonatomic) NSString * codeType;
@property (readonly, copy, nonatomic) NSString * applicationPath;
@property (readonly, nonatomic) NSArray * threads;
@property (readonly, nonatomic) NSArray * binaries;
@property (readonly, nonatomic) MSACDevice * device;
@property (readonly, nonatomic) unsigned long long appProcessIdentifier;
@property (readonly, nonatomic) BOOL isAppKill;

{
    NSString * _incidentIdentifier;
    NSString * _reporterKey;
    NSString * _signal;
    NSString * _exceptionName;
    NSString * _exceptionReason;
    NSDate * _appStartTime;
    NSDate * _appErrorTime;
    NSString * _archName;
    NSString * _codeType;
    NSString * _applicationPath;
    NSArray * _threads;
    NSArray * _binaries;
    MSACDevice * _device;
    unsigned long long _appProcessIdentifier;
}

- (id)initWithErrorId:(id)arg1 reporterKey:(id)arg2 signal:(id)arg3 exceptionName:(id)arg4 exceptionReason:(id)arg5 appStartTime:(id)arg6 appErrorTime:(id)arg7 codeType:(id)arg8 archName:(id)arg9 applicationPath:(id)arg10 threads:(id)arg11 binaries:(id)arg12 device:(id)arg13 appProcessIdentifier:(unsigned long long)arg14;
- (BOOL)isAppKill;
- (id)serializeToDictionary;
- (id)description;
- (id)incidentIdentifier;
- (id)reporterKey;
- (id)signal;
- (void)setSignal:(id)arg1;
- (id)exceptionName;
- (id)exceptionReason;
- (id)appStartTime;
- (id)appErrorTime;
- (id)archName;
- (id)codeType;
- (id)applicationPath;
- (id)threads;
- (id)binaries;
- (id)device;
- (unsigned long long)appProcessIdentifier;
- (void).cxx_destruct;

@end
