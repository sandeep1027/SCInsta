@interface MSACAbstractLog : NSObject <MSACLog, MSACSerializableObject, MSACLogConversion, NSSecureCoding>

@property (strong, nonatomic) NSSet * transmissionTargetTokens;
@property (copy, nonatomic) NSString * type;
@property (strong, nonatomic) NSDate * timestamp;
@property (copy, nonatomic) NSString * sid;
@property (copy, nonatomic) NSString * distributionGroupId;
@property (copy, nonatomic) NSString * dataResidencyRegion;
@property (copy, nonatomic) NSString * userId;
@property (strong, nonatomic) MSACDevice * device;
@property (strong, nonatomic) NSObject * tag;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    NSString * _type;
    NSDate * _timestamp;
    NSString * _sid;
    NSString * _distributionGroupId;
    NSString * _userId;
    NSString * _dataResidencyRegion;
    MSACDevice * _device;
    NSObject * _tag;
    NSSet * _transmissionTargetTokens;
}

+ (BOOL)supportsSecureCoding;
- (id)init;
- (id)serializeToDictionary;
- (BOOL)isValid;
- (BOOL)isEqual:(id)arg1;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)serializeLogWithPrettyPrinting:(BOOL)arg1;
- (id)transmissionTargetTokens;
- (void)addTransmissionTargetToken:(id)arg1;
- (id)toCommonSchemaLogsWithFlags:(unsigned long long)arg1;
- (id)toCommonSchemaLogForTargetToken:(id)arg1 flags:(unsigned long long)arg2;
- (id)combineOsVersion:(id)arg1 withBuild:(id)arg2;
- (id)combineSDKLibVer:(id)arg1 withVersion:(id)arg2;
- (id)convertTimeZoneOffsetToISO8601:(long long)arg1;
- (id)type;
- (void)setType:(id)arg1;
- (id)timestamp;
- (void)setTimestamp:(id)arg1;
- (id)sid;
- (void)setSid:(id)arg1;
- (id)distributionGroupId;
- (void)setDistributionGroupId:(id)arg1;
- (id)userId;
- (void)setUserId:(id)arg1;
- (id)dataResidencyRegion;
- (void)setDataResidencyRegion:(id)arg1;
- (id)device;
- (void)setDevice:(id)arg1;
- (id)tag;
- (void)setTag:(id)arg1;
- (void)setTransmissionTargetTokens:(id)arg1;
- (void).cxx_destruct;

@end
