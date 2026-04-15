@interface FRTests : NSObject <FRTest>

@property (strong, nonatomic) NSMutableArray * featuresTestsGroups;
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
    NSMutableArray * _featuresTestsGroups;
}

- (id)initWithFeaturesTestGroup:(id)arg1;
- (id)initWithRawFeaturesTestGroup:(id)arg1;
- (void)runTest;
- (id)descriptionWithLinesPrefix:(id)arg1;
- (id)exportResults:(BOOL)arg1;
- (id)exportResults;
- (id)exportResultsAsJSON:(BOOL)arg1;
- (id)exportResultsAsJSON;
- (id)description;
- (id)testsPreferencesTableWithTitle:(id)arg1 configuration:(id)arg2;
- (void)updateRightBarButtonsForController:(id)arg1;
- (void)didTapRunButton:(id)arg1;
- (void)didTapExportButton:(id)arg1;
- (void)copyExportToClipboardWithRuntime:(BOOL)arg1 presenter:(id)arg2;
- (id)testsPreferencesSectionsWithConfig:(id)arg1;
- (id)featureTestsGroupPreferencesTableWithFeatureTestsGroup:(id)arg1 configuration:(id)arg2;
- (id)featureTestsPreferencesTableWithFeatureTests:(id)arg1 configuration:(id)arg2;
- (id)classTestsPreferencesTableWithFeatureTests:(id)arg1 configuration:(id)arg2;
- (id)blockTestsPreferencesTableWithBlockTests:(id)arg1 configuration:(id)arg2;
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
- (id)featuresTestsGroups;
- (void)setFeaturesTestsGroups:(id)arg1;
- (void).cxx_destruct;

@end
