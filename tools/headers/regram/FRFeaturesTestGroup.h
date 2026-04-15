@interface FRFeaturesTestGroup : NSObject <FRTest>

@property (strong, nonatomic) NSString * groupName;
@property (strong, nonatomic) NSMutableArray * featuresTests;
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
    NSString * _groupName;
    NSMutableArray * _featuresTests;
}

+ (id)featuresTestsWithDictionary:(id)arg1;
+ (id)featuresTestsGroupWithName:(id)arg1 featuresTests:(id)arg2;
+ (id)featuresTestsGroupsFromRawArray:(id)arg1;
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
- (id)groupName;
- (void)setGroupName:(id)arg1;
- (id)featuresTests;
- (void)setFeaturesTests:(id)arg1;
- (void).cxx_destruct;

@end
