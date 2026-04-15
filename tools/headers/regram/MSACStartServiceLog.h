@interface MSACStartServiceLog : MSACAbstractLog <MSACNoAutoAssignSessionIdLog, NSSecureCoding>

@property (strong, nonatomic) NSArray * services;
@property (nonatomic) BOOL isOneCollectorEnabled;

{
    BOOL _isOneCollectorEnabled;
    NSArray * _services;
}

+ (BOOL)supportsSecureCoding;
- (id)init;
- (BOOL)isEqual:(id)arg1;
- (id)serializeToDictionary;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)services;
- (void)setServices:(id)arg1;
- (BOOL)isOneCollectorEnabled;
- (void)setIsOneCollectorEnabled:(BOOL)arg1;
- (void).cxx_destruct;

@end
