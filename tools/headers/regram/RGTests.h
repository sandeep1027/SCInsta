@interface RGTests : NSObject

@property (strong, nonatomic) FRTests * tests;

{
    FRTests * _tests;
}

+ (id)sharedInstance;
- (id)tests;
- (void)setTests:(id)arg1;
- (void).cxx_destruct;

@end
