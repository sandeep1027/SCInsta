@interface MSACAbstractErrorLog : MSACLogWithProperties

@property (copy, nonatomic) NSString * errorId;
@property (strong, nonatomic) NSNumber * processId;
@property (copy, nonatomic) NSString * processName;
@property (strong, nonatomic) NSNumber * parentProcessId;
@property (copy, nonatomic) NSString * parentProcessName;
@property (strong, nonatomic) NSNumber * errorThreadId;
@property (copy, nonatomic) NSString * errorThreadName;
@property (nonatomic) BOOL fatal;
@property (strong, nonatomic) NSDate * appLaunchTimestamp;
@property (copy, nonatomic) NSString * architecture;

{
    BOOL _fatal;
    NSString * _id;
    NSNumber * _processId;
    NSString * _processName;
    NSNumber * _parentProcessId;
    NSString * _parentProcessName;
    NSNumber * _errorThreadId;
    NSString * _errorThreadName;
    NSDate * _appLaunchTimestamp;
    NSString * _architecture;
}

- (id)serializeToDictionary;
- (BOOL)isValid;
- (BOOL)isEqual:(id)arg1;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)errorId;
- (void)setErrorId:(id)arg1;
- (id)processId;
- (void)setProcessId:(id)arg1;
- (id)processName;
- (void)setProcessName:(id)arg1;
- (id)parentProcessId;
- (void)setParentProcessId:(id)arg1;
- (id)parentProcessName;
- (void)setParentProcessName:(id)arg1;
- (id)errorThreadId;
- (void)setErrorThreadId:(id)arg1;
- (id)errorThreadName;
- (void)setErrorThreadName:(id)arg1;
- (BOOL)isFatal;
- (void)setFatal:(BOOL)arg1;
- (id)appLaunchTimestamp;
- (void)setAppLaunchTimestamp:(id)arg1;
- (id)architecture;
- (void)setArchitecture:(id)arg1;
- (void).cxx_destruct;

@end
