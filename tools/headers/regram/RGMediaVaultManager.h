@interface RGMediaVaultManager : NSObject

@property (nonatomic) BOOL isUnlocked;
@property (readonly, nonatomic) BOOL isLockEnabled;
@property (readonly, nonatomic) BOOL hasPasscode;
@property (readonly, nonatomic) BOOL isBiometricsAvailable;
@property (readonly, nonatomic) NSString * biometricType;

{
    BOOL _isUnlocked;
}

+ (id)sourceGroups;
+ (id)sharedManager;
- (id)init;
- (BOOL)isLockEnabled;
- (void)setLockEnabled:(BOOL)arg1;
- (BOOL)hasPasscode;
- (void)lockVault;
- (BOOL)isBiometricsAvailable;
- (id)biometricType;
- (void)authenticateWithBiometricsWithCompletion:(id /* block */)arg1;
- (BOOL)verifyPasscode:(id)arg1;
- (BOOL)setPasscode:(id)arg1;
- (BOOL)changePasscode:(id)arg1 newPasscode:(id)arg2;
- (void)removePasscode;
- (id)hashPasscode:(id)arg1;
- (id)getStoredPasscodeHash;
- (BOOL)storePasscodeHash:(id)arg1;
- (void)deleteStoredPasscodeHash;
- (id)calculateStorageStats;
- (void)clearAllFilesWithCompletion:(id /* block */)arg1;
- (BOOL)isUnlocked;
- (void)setIsUnlocked:(BOOL)arg1;

@end
