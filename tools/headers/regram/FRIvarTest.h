@interface FRIvarTest : FRBaseTest <FRTest>

@property (strong, nonatomic) NSString * className;
@property (strong, nonatomic) NSString * ivarName;
@property (strong, nonatomic) NSString * ivarType;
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
    NSString * _className;
    NSString * _ivarName;
    NSString * _ivarType;
}

+ (id)ivarTestWithDictionary:(id)arg1 className:(id)arg2;
+ (id)ivarsTestsFromRawArray:(id)arg1 className:(id)arg2;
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
- (id)className;
- (void)setClassName:(id)arg1;
- (id)ivarName;
- (void)setIvarName:(id)arg1;
- (id)ivarType;
- (void)setIvarType:(id)arg1;
- (void).cxx_destruct;

@end
