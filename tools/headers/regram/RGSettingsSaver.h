@interface RGSettingsSaver : RGSettingsBaseSaver <FRSettingsSaver>

@property (strong, nonatomic) NSUserDefaults * userDefaults;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    NSUserDefaults * _userDefaults;
}

- (id)init;
- (id)objectForKey:(id)arg1;
- (void)setObject:(id)arg1 forKey:(id)arg2;
- (void)removeObjectForKey:(id)arg1;
- (void)registerDefaults:(id)arg1;
- (BOOL)resetWithDictionary:(id)arg1;
- (id)dictionaryRepresentation;
- (id)userDefaults;
- (void)setUserDefaults:(id)arg1;
- (void).cxx_destruct;

@end
