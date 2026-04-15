@interface FRClassDump : NSObject

@property (strong, nonatomic) UIAlertController * alert;
@property (strong, nonatomic) NSMutableString * message;
@property (strong, nonatomic) NSDictionary * allBundlesClasses;

{
    UIAlertController * _alert;
    NSMutableString * _message;
    NSDictionary * _allBundlesClasses;
}

+ (id)cellForClassDumpForBundles:(id)arg1;
+ (void)chooseBundlesFromBundles:(id)arg1 completion:(id /* block */)arg2;
+ (void)showDumpedAlertForOutputDirAtPath:(id)arg1 progressLabel:(id)arg2;
+ (void)showOpenDirectoryAlertAtPath:(id)arg1;
+ (id)sharedInstance;
+ (void)dumpClassesForBundles:(id)arg1 progressToLabel:(id)arg2 completion:(id /* block */)arg3;
+ (void)showAlertIfNeeded;
+ (void)appendAlertMessage:(id)arg1;
+ (void)updateAlertMessage:(id)arg1;
+ (void)dismissAlert;
+ (BOOL)flexAvailable;
+ (void)logAppClasses;
+ (void)dumpClassesForBundles:(id)arg1 completion:(id /* block */)arg2;
+ (void)dumpClassesForBundles:(id)arg1 outputDir:(id)arg2 dumpedBundles:(id)arg3 progress:(id /* block */)arg4 completion:(id /* block */)arg5;
+ (void)logClassesForBundle:(id)arg1 outputDir:(id)arg2 progress:(id /* block */)arg3 completion:(id /* block */)arg4;
+ (void)dumpClasses:(id)arg1 totalDumped:(long long)arg2 config:(id)arg3 progress:(id /* block */)arg4 completion:(id /* block */)arg5;
+ (void)dumpClass:(id)arg1 config:(id)arg2 completion:(id /* block */)arg3;
+ (id)fileStringRepresentationOfProtocol:(id)arg1;
+ (id)stringRepresentationOfMethodDescription:(id)arg1;
+ (id)stringRepresentationOfMethod:(id)arg1;
+ (id)replaceString:(id)arg1 withString:(id)arg2 inString:(id)arg3;
+ (id)classesForBundle:(id)arg1;
+ (id)classesByBundle;
- (id)alert;
- (void)setAlert:(id)arg1;
- (id)message;
- (void)setMessage:(id)arg1;
- (id)allBundlesClasses;
- (void)setAllBundlesClasses:(id)arg1;
- (void).cxx_destruct;

@end
