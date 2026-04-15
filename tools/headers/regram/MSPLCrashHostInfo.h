@interface MSPLCrashHostInfo : NSObject

@property (readonly, nonatomic) struct PLCrashHostInfoVersion darwinVersion;

{
    struct PLCrashHostInfoVersion _darwinVersion;
}

+ (id)currentHostInfo;
- (id)init;
- (struct PLCrashHostInfoVersion)darwinVersion;

@end
