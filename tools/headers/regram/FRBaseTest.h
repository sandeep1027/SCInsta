@interface FRBaseTest : NSObject

@property (strong, nonatomic) NSString * desc;
@property (strong, nonatomic) NSString * startVersion;
@property (strong, nonatomic) NSString * endVersion;
@property (strong, nonatomic) NSString * testMessage;
@property (strong, nonatomic) NSString * versionTestMessage;

{
    NSString * _desc;
    NSString * _startVersion;
    NSString * _endVersion;
    NSString * _testMessage;
    NSString * _versionTestMessage;
}

+ (id)testWithDictionary:(id)arg1;
+ (id)testWithDescription:(id)arg1;
+ (id)testWithDescription:(id)arg1 startVersion:(id)arg2 endVersion:(id)arg3;
+ (id)appVersion;
+ (BOOL)appVersionEqualTo:(id)arg1;
+ (BOOL)appVersionOlderThan:(id)arg1;
+ (BOOL)appVersionEqualOrOlderThan:(id)arg1;
+ (BOOL)appVersionNewerThan:(id)arg1;
+ (BOOL)appVersionEqualOrNewerThan:(id)arg1;
+ (id)allMethodsForClass:(Class)arg1 instanceMethods:(BOOL)arg2;
+ (id)allPropertiesForClass:(Class)arg1;
+ (id)allIvarsForClass:(Class)arg1;
- (BOOL)versionCompatible;
- (id)desc;
- (void)setDesc:(id)arg1;
- (id)startVersion;
- (void)setStartVersion:(id)arg1;
- (id)endVersion;
- (void)setEndVersion:(id)arg1;
- (id)testMessage;
- (void)setTestMessage:(id)arg1;
- (id)versionTestMessage;
- (void)setVersionTestMessage:(id)arg1;
- (void).cxx_destruct;

@end
