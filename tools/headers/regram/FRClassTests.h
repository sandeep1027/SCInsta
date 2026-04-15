@interface FRClassTests : NSObject <FRTest>

@property (strong, nonatomic) NSString * className;
@property (strong, nonatomic) NSMutableArray * methodTests;
@property (strong, nonatomic) NSMutableArray * ivarTests;
@property (strong, nonatomic) NSMutableArray * propertyTests;
@property (strong, nonatomic) NSMutableArray * superclassTests;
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
    NSMutableArray * _methodTests;
    NSMutableArray * _ivarTests;
    NSMutableArray * _propertyTests;
    NSMutableArray * _superclassTests;
}

+ (id)classTestsWithDictionary:(id)arg1;
+ (id)classTestsWithClassName:(id)arg1 methodTests:(id)arg2 propertyTests:(id)arg3 ivarTests:(id)arg4 superclassTests:(id)arg5;
+ (id)classTestsFromRawArray:(id)arg1;
- (id)passedMethodTests;
- (id)failedMethodTests;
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
- (id)methodTests;
- (void)setMethodTests:(id)arg1;
- (id)ivarTests;
- (void)setIvarTests:(id)arg1;
- (id)propertyTests;
- (void)setPropertyTests:(id)arg1;
- (id)superclassTests;
- (void)setSuperclassTests:(id)arg1;
- (void).cxx_destruct;

@end
