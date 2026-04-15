@interface MSACAppleErrorLog : MSACAbstractErrorLog <MSACNoAutoAssignSessionIdLog, NSSecureCoding>

@property (strong, nonatomic) NSNumber * primaryArchitectureId;
@property (strong, nonatomic) NSNumber * architectureVariantId;
@property (copy, nonatomic) NSString * applicationPath;
@property (copy, nonatomic) NSString * osExceptionType;
@property (copy, nonatomic) NSString * osExceptionCode;
@property (copy, nonatomic) NSString * osExceptionAddress;
@property (copy, nonatomic) NSString * exceptionType;
@property (copy, nonatomic) NSString * exceptionReason;
@property (copy, nonatomic) NSString * selectorRegisterValue;
@property (strong, nonatomic) NSArray * threads;
@property (strong, nonatomic) NSArray * binaries;
@property (strong, nonatomic) NSDictionary * registers;
@property (strong, nonatomic) MSACExceptionModel * exception;

{
    NSNumber * _primaryArchitectureId;
    NSNumber * _architectureVariantId;
    NSString * _applicationPath;
    NSString * _osExceptionType;
    NSString * _osExceptionCode;
    NSString * _osExceptionAddress;
    NSString * _exceptionType;
    NSString * _exceptionReason;
    NSString * _selectorRegisterValue;
    NSArray * _threads;
    NSArray * _binaries;
    NSDictionary * _registers;
    MSACExceptionModel * _exception;
}

+ (BOOL)supportsSecureCoding;
- (id)init;
- (id)serializeToDictionary;
- (BOOL)isValid;
- (BOOL)isEqual:(id)arg1;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)primaryArchitectureId;
- (void)setPrimaryArchitectureId:(id)arg1;
- (id)architectureVariantId;
- (void)setArchitectureVariantId:(id)arg1;
- (id)applicationPath;
- (void)setApplicationPath:(id)arg1;
- (id)osExceptionType;
- (void)setOsExceptionType:(id)arg1;
- (id)osExceptionCode;
- (void)setOsExceptionCode:(id)arg1;
- (id)osExceptionAddress;
- (void)setOsExceptionAddress:(id)arg1;
- (id)exceptionType;
- (void)setExceptionType:(id)arg1;
- (id)exceptionReason;
- (void)setExceptionReason:(id)arg1;
- (id)selectorRegisterValue;
- (void)setSelectorRegisterValue:(id)arg1;
- (id)threads;
- (void)setThreads:(id)arg1;
- (id)binaries;
- (void)setBinaries:(id)arg1;
- (id)registers;
- (void)setRegisters:(id)arg1;
- (id)exception;
- (void)setException:(id)arg1;
- (void).cxx_destruct;

@end
