@interface MSACDoubleTypedProperty : MSACTypedProperty <NSSecureCoding>

@property (nonatomic) double value;

{
    double _value;
}

+ (BOOL)supportsSecureCoding;
- (id)init;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)serializeToDictionary;
- (BOOL)isEqual:(id)arg1;
- (double)value;
- (void)setValue:(double)arg1;

@end
