@interface MSACBinary : NSObject <MSACSerializableObject, NSSecureCoding>

@property (copy, nonatomic) NSString * binaryId;
@property (copy, nonatomic) NSString * startAddress;
@property (copy, nonatomic) NSString * endAddress;
@property (copy, nonatomic) NSString * name;
@property (copy, nonatomic) NSString * path;
@property (copy, nonatomic) NSString * architecture;
@property (strong, nonatomic) NSNumber * primaryArchitectureId;
@property (strong, nonatomic) NSNumber * architectureVariantId;

{
    NSString * _binaryId;
    NSString * _startAddress;
    NSString * _endAddress;
    NSString * _name;
    NSString * _path;
    NSString * _architecture;
    NSNumber * _primaryArchitectureId;
    NSNumber * _architectureVariantId;
}

+ (BOOL)supportsSecureCoding;
- (id)serializeToDictionary;
- (BOOL)isValid;
- (BOOL)isEqual:(id)arg1;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)description;
- (id)binaryId;
- (void)setBinaryId:(id)arg1;
- (id)startAddress;
- (void)setStartAddress:(id)arg1;
- (id)endAddress;
- (void)setEndAddress:(id)arg1;
- (id)name;
- (void)setName:(id)arg1;
- (id)path;
- (void)setPath:(id)arg1;
- (id)architecture;
- (void)setArchitecture:(id)arg1;
- (id)primaryArchitectureId;
- (void)setPrimaryArchitectureId:(id)arg1;
- (id)architectureVariantId;
- (void)setArchitectureVariantId:(id)arg1;
- (void).cxx_destruct;

@end
