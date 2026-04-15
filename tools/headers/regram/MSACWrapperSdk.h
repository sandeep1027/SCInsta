@interface MSACWrapperSdk : NSObject <MSACSerializableObject, NSSecureCoding>

@property (copy, nonatomic) NSString * wrapperSdkVersion;
@property (copy, nonatomic) NSString * wrapperSdkName;
@property (copy, nonatomic) NSString * wrapperRuntimeVersion;
@property (copy, nonatomic) NSString * liveUpdateReleaseLabel;
@property (copy, nonatomic) NSString * liveUpdateDeploymentKey;
@property (copy, nonatomic) NSString * liveUpdatePackageHash;

{
    NSString * _wrapperSdkVersion;
    NSString * _wrapperSdkName;
    NSString * _wrapperRuntimeVersion;
    NSString * _liveUpdateReleaseLabel;
    NSString * _liveUpdateDeploymentKey;
    NSString * _liveUpdatePackageHash;
}

+ (BOOL)supportsSecureCoding;
- (id)initWithWrapperSdkVersion:(id)arg1 wrapperSdkName:(id)arg2 wrapperRuntimeVersion:(id)arg3 liveUpdateReleaseLabel:(id)arg4 liveUpdateDeploymentKey:(id)arg5 liveUpdatePackageHash:(id)arg6;
- (id)serializeToDictionary;
- (BOOL)isValid;
- (BOOL)isEqual:(id)arg1;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)wrapperSdkVersion;
- (void)setWrapperSdkVersion:(id)arg1;
- (id)wrapperSdkName;
- (void)setWrapperSdkName:(id)arg1;
- (id)wrapperRuntimeVersion;
- (void)setWrapperRuntimeVersion:(id)arg1;
- (id)liveUpdateReleaseLabel;
- (void)setLiveUpdateReleaseLabel:(id)arg1;
- (id)liveUpdateDeploymentKey;
- (void)setLiveUpdateDeploymentKey:(id)arg1;
- (id)liveUpdatePackageHash;
- (void)setLiveUpdatePackageHash:(id)arg1;
- (void).cxx_destruct;

@end
