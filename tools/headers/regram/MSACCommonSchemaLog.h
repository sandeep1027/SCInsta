@interface MSACCommonSchemaLog : MSACAbstractLog <MSACSerializableObject, MSACModel, NSSecureCoding>

@property (copy, nonatomic) NSString * ver;
@property (copy, nonatomic) NSString * name;
@property (nonatomic) double popSample;
@property (copy, nonatomic) NSString * iKey;
@property (nonatomic) long long flags;
@property (copy, nonatomic) NSString * cV;
@property (strong, nonatomic) MSACCSExtensions * ext;
@property (strong, nonatomic) MSACCSData * data;

{
    NSString * _ver;
    NSString * _name;
    double _popSample;
    NSString * _iKey;
    long long _flags;
    NSString * _cV;
    MSACCSExtensions * _ext;
    MSACCSData * _data;
}

+ (BOOL)supportsSecureCoding;
- (id)serializeToDictionary;
- (BOOL)isValid;
- (BOOL)isEqual:(id)arg1;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)ver;
- (void)setVer:(id)arg1;
- (id)name;
- (void)setName:(id)arg1;
- (double)popSample;
- (void)setPopSample:(double)arg1;
- (id)iKey;
- (void)setIKey:(id)arg1;
- (long long)flags;
- (void)setFlags:(long long)arg1;
- (id)cV;
- (void)setCV:(id)arg1;
- (id)ext;
- (void)setExt:(id)arg1;
- (id)data;
- (void)setData:(id)arg1;
- (void).cxx_destruct;

@end
