@interface RGSettingsKeychainSaver : RGSettingsBaseSaver <FRSettingsSaver>

@property (strong, nonatomic) NSDictionary * defaultsDictionary;
@property (strong, nonatomic) NSMutableDictionary * dictionary;
@property (strong, nonatomic) NSString * keychainKeyName;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    NSDictionary * _defaultsDictionary;
    NSMutableDictionary * _dictionary;
    NSString * _keychainKeyName;
}

- (id)init;
- (void)registerDefaults:(id)arg1;
- (id)objectForKey:(id)arg1;
- (void)setObject:(id)arg1 forKey:(id)arg2;
- (void)removeObjectForKey:(id)arg1;
- (id)dictionaryRepresentation;
- (BOOL)resetWithDictionary:(id)arg1;
- (BOOL)synchronize;
- (id)defaultsDictionary;
- (void)setDefaultsDictionary:(id)arg1;
- (id)dictionary;
- (void)setDictionary:(id)arg1;
- (id)keychainKeyName;
- (void)setKeychainKeyName:(id)arg1;
- (void).cxx_destruct;

@end
