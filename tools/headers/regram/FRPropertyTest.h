@interface FRPropertyTest : FRBaseTest <FRTest>

@property (strong, nonatomic) NSString * className;
@property (strong, nonatomic) NSString * propertyName;
@property (strong, nonatomic) NSString * propertyType;
@property (nonatomic) BOOL canBeReadonly;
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
    BOOL _canBeReadonly;
    long long totalCount;
    long long failedCount;
    long long passedCount;
    NSString * _className;
    NSString * _propertyName;
    NSString * _propertyType;
}

+ (id)propertyTestWithDictionary:(id)arg1 className:(id)arg2;
+ (id)propertiesTestsFromRawArray:(id)arg1 className:(id)arg2;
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
- (id)className;
- (void)setClassName:(id)arg1;
- (id)propertyName;
- (void)setPropertyName:(id)arg1;
- (id)propertyType;
- (void)setPropertyType:(id)arg1;
- (BOOL)canBeReadonly;
- (void)setCanBeReadonly:(BOOL)arg1;
- (void).cxx_destruct;

@end
