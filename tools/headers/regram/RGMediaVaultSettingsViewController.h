@interface RGMediaVaultSettingsViewController : NSObject

+ (void)presentFromNavigationController:(id)arg1;
+ (id)createSections;
+ (id)securitySection;
+ (void)confirmRemovePasscodeFromController:(id)arg1;
+ (id)displaySection;
+ (id)storageSection;
+ (void)presentDeleteStorageFromController:(id)arg1;
+ (id)createDeleteSections;
+ (id)deleteByTypeSection;
+ (id)deleteBySourceSection;
+ (id)deleteByUserSection;
+ (id)fetchUserStats;
+ (void)confirmDelete:(id)arg1 count:(unsigned long long)arg2 predicateFormat:(id)arg3 controller:(id)arg4;
+ (void)performDeleteWithPredicateFormat:(id)arg1 controller:(id)arg2;
+ (void)reloadController:(id)arg1;
+ (id)formattedSize:(long long)arg1;

@end
