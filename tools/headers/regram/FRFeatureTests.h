@interface FRFeatureTests : NSObject <FRTest>

@property (strong, nonatomic) NSString * name;
@property (strong, nonatomic) NSString * desc;
@property (strong, nonatomic) NSMutableArray * classTests;
@property (strong, nonatomic) NSMutableArray * blockTests;
@property (nonatomic) BOOL tested;
@property (nonatomic) BOOL passed;
@property (nonatomic) long long totalCount;
@property (nonatomic) long long failedCount;
@property (nonatomic) long long passedCount;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    BOOL tested;
    BOOL passed;
    long long totalCount;
    long long failedCount;
    long long passedCount;
    NSString * _name;
    NSString * _desc;
    NSMutableArray * _classTests;
    NSMutableArray * _blockTests;
}

+ (id)featureTestsWithDictionary:(id)arg1;
+ (id)featureTestsWithName:(id)arg1 desc:(id)arg2 classTests:(id)arg3 blockTests:(id)arg4;
+ (id)featuresTestsFromRawArray:(id)arg1;
- (void)runTest;
- (id)exportResults:(BOOL)arg1;
- (id)descriptionWithLinesPrefix:(id)arg1;
- (BOOL)tested;
- (void)setTested:(BOOL)arg1;
- (BOOL)passed;
- (void)setPassed:(BOOL)arg1;
- (long long)totalCount;
- (void)setTotalCount:(long long)arg1;
- (long long)failedCount;
- (void)setFailedCount:(long long)arg1;
- (long long)passedCount;
- (void)setPassedCount:(long long)arg1;
- (id)name;
- (void)setName:(id)arg1;
- (id)desc;
- (void)setDesc:(id)arg1;
- (id)classTests;
- (void)setClassTests:(id)arg1;
- (id)blockTests;
- (void)setBlockTests:(id)arg1;
- (void).cxx_destruct;

@end
