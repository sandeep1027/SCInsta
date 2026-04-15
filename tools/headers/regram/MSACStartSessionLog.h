@interface MSACStartSessionLog : MSACAbstractLog <MSACNoAutoAssignSessionIdLog, NSSecureCoding>

+ (BOOL)supportsSecureCoding;
- (id)init;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;

@end
