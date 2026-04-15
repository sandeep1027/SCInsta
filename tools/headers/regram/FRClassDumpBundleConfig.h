@interface FRClassDumpBundleConfig : NSObject

@property (nonatomic) BOOL clean;
@property (strong, nonatomic) NSString * bundle;
@property (strong, nonatomic) NSString * bundleDir;
@property (nonatomic) long long classesCount;

{
    BOOL _clean;
    NSString * _bundle;
    NSString * _bundleDir;
    long long _classesCount;
}

- (BOOL)clean;
- (void)setClean:(BOOL)arg1;
- (id)bundle;
- (void)setBundle:(id)arg1;
- (id)bundleDir;
- (void)setBundleDir:(id)arg1;
- (long long)classesCount;
- (void)setClassesCount:(long long)arg1;
- (void).cxx_destruct;

@end
