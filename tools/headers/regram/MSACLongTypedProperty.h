@interface MSACLongTypedProperty : MSACTypedProperty <NSSecureCoding>

@property (nonatomic) long long value;

{
    long long _value;
}

+ (BOOL)supportsSecureCoding;
- (id)init;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)serializeToDictionary;
- (BOOL)isEqual:(id)arg1;
- (long long)value;
- (void)setValue:(long long)arg1;

@end
