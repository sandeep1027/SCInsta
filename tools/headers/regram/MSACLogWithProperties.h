@interface MSACLogWithProperties : MSACAbstractLog <NSSecureCoding>

@property (strong, nonatomic) NSDictionary * properties;

{
    NSDictionary * _properties;
}

+ (BOOL)supportsSecureCoding;
- (id)serializeToDictionary;
- (BOOL)isEqual:(id)arg1;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)properties;
- (void)setProperties:(id)arg1;
- (void).cxx_destruct;

@end
