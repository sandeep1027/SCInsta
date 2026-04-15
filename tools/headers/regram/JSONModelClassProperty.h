@interface JSONModelClassProperty : NSObject

@property (nonatomic) BOOL isIndex;
@property (copy, nonatomic) NSString * name;
@property (nonatomic) Class type;
@property (strong, nonatomic) NSString * structName;
@property (copy, nonatomic) NSString * protocol;
@property (nonatomic) BOOL isOptional;
@property (nonatomic) BOOL isStandardJSONType;
@property (nonatomic) BOOL isMutable;
@property (nonatomic) SEL customGetter;
@property (strong, nonatomic) NSMutableDictionary * customSetters;

{
    BOOL _isIndex;
    BOOL _isOptional;
    BOOL _isStandardJSONType;
    BOOL _isMutable;
    NSString * _name;
    Class _type;
    NSString * _structName;
    NSString * _protocol;
    SEL _customGetter;
    NSMutableDictionary * _customSetters;
}

- (id)description;
- (BOOL)isIndex;
- (void)setIsIndex:(BOOL)arg1;
- (id)name;
- (void)setName:(id)arg1;
- (Class)type;
- (void)setType:(Class)arg1;
- (id)structName;
- (void)setStructName:(id)arg1;
- (id)protocol;
- (void)setProtocol:(id)arg1;
- (BOOL)isOptional;
- (void)setIsOptional:(BOOL)arg1;
- (BOOL)isStandardJSONType;
- (void)setIsStandardJSONType:(BOOL)arg1;
- (BOOL)isMutable;
- (void)setIsMutable:(BOOL)arg1;
- (SEL)customGetter;
- (void)setCustomGetter:(SEL)arg1;
- (id)customSetters;
- (void)setCustomSetters:(id)arg1;
- (void).cxx_destruct;

@end
