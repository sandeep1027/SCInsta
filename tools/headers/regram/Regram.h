@interface Regram : NSObject

@property (strong, nonatomic) NSString * resourcesBundlePath;
@property (strong, nonatomic) NSBundle * resourcesBundle;
@property (strong, nonatomic) FRLocalization * localization;

{
    NSString * _resourcesBundlePath;
    NSBundle * _resourcesBundle;
    FRLocalization * _localization;
}

+ (id)sharedInstance;
+ (BOOL)isTrollStore;
+ (BOOL)isSideload;
+ (id)packageName;
+ (id)packageIdentifier;
+ (id)imageNamed:(id)arg1;
- (id)init;
- (id)resourcesBundlePath;
- (void)setResourcesBundlePath:(id)arg1;
- (id)resourcesBundle;
- (void)setResourcesBundle:(id)arg1;
- (id)localization;
- (void)setLocalization:(id)arg1;
- (void).cxx_destruct;

@end
