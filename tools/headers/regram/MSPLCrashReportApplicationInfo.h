@interface MSPLCrashReportApplicationInfo : NSObject

@property (readonly, nonatomic) NSString * applicationIdentifier;
@property (readonly, nonatomic) NSString * applicationVersion;
@property (readonly, nonatomic) NSString * applicationMarketingVersion;

{
    NSString * _applicationIdentifier;
    NSString * _applicationVersion;
    NSString * _applicationMarketingVersion;
}

- (id)initWithApplicationIdentifier:(id)arg1 applicationVersion:(id)arg2 applicationMarketingVersion:(id)arg3;
- (id)applicationIdentifier;
- (id)applicationVersion;
- (id)applicationMarketingVersion;
- (void).cxx_destruct;

@end
