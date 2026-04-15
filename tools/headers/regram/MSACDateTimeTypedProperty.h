@interface MSACDateTimeTypedProperty : MSACTypedProperty <NSSecureCoding>

@property (strong, nonatomic) NSDate * value;

{
    NSDate * _value;
}

+ (BOOL)supportsSecureCoding;
- (id)init;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)serializeToDictionary;
- (BOOL)isEqual:(id)arg1;
- (id)value;
- (void)setValue:(id)arg1;
- (void).cxx_destruct;

@end
