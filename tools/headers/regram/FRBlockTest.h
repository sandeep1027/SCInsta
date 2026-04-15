@interface FRBlockTest : FRBaseTest <FRTest>

@property (strong, nonatomic) NSString * name;
@property (copy, nonatomic) id /* block */ testBlock;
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
    BOOL passed;
    BOOL tested;
    long long totalCount;
    long long failedCount;
    long long passedCount;
    NSString * _name;
    id /* block */ _testBlock;
}

+ (id)blockTestWithDictionary:(id)arg1;
+ (id)blockTestsFromRawArray:(id)arg1;
- (void)runTest;
- (id)exportResults:(BOOL)arg1;
- (id)descriptionWithLinesPrefix:(id)arg1;
- (BOOL)passed;
- (void)setPassed:(BOOL)arg1;
- (BOOL)tested;
- (void)setTested:(BOOL)arg1;
- (long long)totalCount;
- (void)setTotalCount:(long long)arg1;
- (long long)failedCount;
- (void)setFailedCount:(long long)arg1;
- (long long)passedCount;
- (void)setPassedCount:(long long)arg1;
- (id)name;
- (void)setName:(id)arg1;
- (id /* block */)testBlock;
- (void)setTestBlock:(id /* block */)arg1;
- (void).cxx_destruct;

@end
