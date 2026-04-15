@interface FRLocalization : NSObject <FRLocalizationProtocol>

@property (strong, nonatomic) NSString * language;
@property (strong, nonatomic) NSString * localizationDirPath;
@property (strong, nonatomic) NSBundle * bundle;
@property (strong, nonatomic) NSBundle * fallbackBundle;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    NSString * _language;
    NSString * _localizationDirPath;
    NSBundle * _bundle;
    NSBundle * _fallbackBundle;
}

- (id)initWithLocalizationPath:(id)arg1 language:(id)arg2;
- (id)localizedStringForKey:(id)arg1;
- (id)language;
- (void)setLanguage:(id)arg1;
- (id)localizationDirPath;
- (void)setLocalizationDirPath:(id)arg1;
- (id)bundle;
- (void)setBundle:(id)arg1;
- (id)fallbackBundle;
- (void)setFallbackBundle:(id)arg1;
- (void).cxx_destruct;

@end
