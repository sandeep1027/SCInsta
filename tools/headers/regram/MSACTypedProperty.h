@interface MSACTypedProperty : NSObject <MSACSerializableObject, NSSecureCoding>

@property (copy, nonatomic) NSString * type;
@property (copy, nonatomic) NSString * name;

{
    NSString * _type;
    NSString * _name;
}

+ (BOOL)supportsSecureCoding;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)serializeToDictionary;
- (BOOL)isEqual:(id)arg1;
- (id)type;
- (void)setType:(id)arg1;
- (id)name;
- (void)setName:(id)arg1;
- (void).cxx_destruct;

@end
