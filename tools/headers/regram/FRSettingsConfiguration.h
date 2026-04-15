@interface FRSettingsConfiguration : NSObject

@property (strong, nonatomic) id<FRSettingsSaver> saver;
@property (strong, nonatomic) FRSettingsStyle * style;
@property (strong, nonatomic) NSDictionary * defaultSettings;
@property (copy, nonatomic) id /* block */ valuesChangeBlock;
@property (strong, nonatomic) NSString * valuesChangeNotification;
@property (nonatomic) long long rowAnimation;

{
    id<FRSettingsSaver> _saver;
    FRSettingsStyle * _style;
    NSDictionary * _defaultSettings;
    id /* block */ _valuesChangeBlock;
    NSString * _valuesChangeNotification;
    long long _rowAnimation;
}

+ (id)configurationForSavingToUserDefaults;
+ (id)configurationForFileSaveAtPath:(id)arg1;
+ (id)configurationForMemorySaving;
+ (id)configurationWithCustomSaver:(id)arg1;
- (id)init;
- (void)setDefaultSettings:(id)arg1;
- (id)saver;
- (void)setSaver:(id)arg1;
- (id)style;
- (void)setStyle:(id)arg1;
- (id)defaultSettings;
- (id /* block */)valuesChangeBlock;
- (void)setValuesChangeBlock:(id /* block */)arg1;
- (id)valuesChangeNotification;
- (void)setValuesChangeNotification:(id)arg1;
- (long long)rowAnimation;
- (void)setRowAnimation:(long long)arg1;
- (void).cxx_destruct;

@end
