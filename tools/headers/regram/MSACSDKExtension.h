@interface MSACSDKExtension : NSObject <MSACSerializableObject, MSACModel, NSSecureCoding>

@property (copy, nonatomic) NSString * libVer;
@property (copy, nonatomic) NSString * epoch;
@property (nonatomic) long long seq;
@property (strong, nonatomic) NSUUID * installId;

{
    NSString * _libVer;
    NSString * _epoch;
    long long _seq;
    NSUUID * _installId;
}

+ (BOOL)supportsSecureCoding;
- (id)serializeToDictionary;
- (BOOL)isValid;
- (BOOL)isEqual:(id)arg1;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)libVer;
- (void)setLibVer:(id)arg1;
- (id)epoch;
- (void)setEpoch:(id)arg1;
- (long long)seq;
- (void)setSeq:(long long)arg1;
- (id)installId;
- (void)setInstallId:(id)arg1;
- (void).cxx_destruct;

@end
