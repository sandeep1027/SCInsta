@interface MSACUtility : NSObject

+ (id)createFileAtPathComponent:(id)arg1 withData:(id)arg2 atomically:(BOOL)arg3 forceOverwrite:(BOOL)arg4;
+ (BOOL)deleteItemForPathComponent:(id)arg1;
+ (BOOL)deleteFileAtURL:(id)arg1;
+ (id)createDirectoryForPathComponent:(id)arg1;
+ (id)loadDataForPathComponent:(id)arg1;
+ (id)contentsOfDirectory:(id)arg1 propertiesForKeys:(id)arg2;
+ (BOOL)createFileAtPath:(id)arg1 contents:(id)arg2 attributes:(id)arg3;
+ (BOOL)fileExistsForPathComponent:(id)arg1;
+ (id)fullURLForPathComponent:(id)arg1;
+ (id)appCenterDirectoryURL;
+ (BOOL)createDirectoryAtURL:(id)arg1;
+ (BOOL)disableBackupForDirectoryURL:(id)arg1;
+ (long long)currentAppEnvironment;
+ (BOOL)hasEmbeddedMobileProvision;
+ (BOOL)isAppStoreReceiptSandbox;
+ (double)nowInMilliseconds;
+ (id)dateToISO8601:(id)arg1;
+ (id)dateFromISO8601:(id)arg1;
+ (id)ISO8601DateFormatter;
+ (void)resetDateFormatterInstance;
+ (long long)applicationState;
+ (id)sharedApp;
+ (id)sharedAppDelegate;
+ (long long)sharedAppState;
+ (void)sharedAppOpenUrl:(id)arg1 options:(id)arg2 completionHandler:(id /* block */)arg3;
+ (id)sdkName;
+ (id)sdkVersion;
+ (id)unarchiveKeyedData:(id)arg1;
+ (id)archiveKeyedData:(id)arg1;
+ (void)addMigrationClasses:(id)arg1;
+ (void)addAllowedClasses:(id)arg1;

@end
