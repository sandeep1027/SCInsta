@interface MSACEventLog : MSACLogWithNameAndProperties <NSSecureCoding>

@property (strong, nonatomic) NSDictionary * metadataTypeIdMapping;
@property (copy, nonatomic) NSString * eventId;
@property (strong, nonatomic) MSACEventProperties * typedProperties;

{
    NSString * _eventId;
    MSACEventProperties * _typedProperties;
    NSDictionary * _metadataTypeIdMapping;
}

+ (BOOL)supportsSecureCoding;
- (id)init;
- (id)serializeToDictionary;
- (BOOL)isValid;
- (BOOL)isEqual:(id)arg1;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)toCommonSchemaLogForTargetToken:(id)arg1 flags:(unsigned long long)arg2;
- (void)setPropertiesAndMetadataForCSLog:(id)arg1;
- (void)addTypedProperty:(id)arg1 toCSMetadata:(id)arg2 andCSProperties:(id)arg3;
- (BOOL)addTypedProperty:(id)arg1 toPropertyTree:(id)arg2 withKey:(id)arg3;
- (id)eventId;
- (void)setEventId:(id)arg1;
- (id)typedProperties;
- (void)setTypedProperties:(id)arg1;
- (id)metadataTypeIdMapping;
- (void)setMetadataTypeIdMapping:(id)arg1;
- (void).cxx_destruct;

@end
