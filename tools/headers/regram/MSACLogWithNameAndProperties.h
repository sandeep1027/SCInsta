@interface MSACLogWithNameAndProperties : MSACLogWithProperties <NSSecureCoding>

@property (copy, nonatomic) NSString * name;

{
    NSString * _name;
}

+ (BOOL)supportsSecureCoding;
- (id)serializeToDictionary;
- (BOOL)isValid;
- (BOOL)isEqual:(id)arg1;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)name;
- (void)setName:(id)arg1;
- (void).cxx_destruct;

@end
