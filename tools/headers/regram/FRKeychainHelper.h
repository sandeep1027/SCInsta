@interface FRKeychainHelper : NSObject

@property (strong, nonatomic) NSString * kKeychainAccessGroup;

{
    NSString * _kKeychainAccessGroup;
}

+ (id)sharedInstance;
+ (id)appAccessGroup;
+ (id)appAccessGroupWithAccount:(id)arg1 andService:(id)arg2;
+ (id)fallbackAccountPath;
+ (id)fallbackKeychainAccountFromDisk;
+ (void)saveFallbackAccountToDisk:(id)arg1;
+ (void)saveFallbackAccount:(id)arg1;
- (id)kKeychainAccessGroup;
- (void)setKKeychainAccessGroup:(id)arg1;
- (void).cxx_destruct;

@end
