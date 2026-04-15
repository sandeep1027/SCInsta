@interface FRSettingsFileSaver : NSObject <FRSettingsSaver>

@property (strong, nonatomic) NSString * plistPath;
@property (strong, nonatomic) NSDictionary * defaultsDictionary;
@property (strong, nonatomic) NSMutableDictionary * dictionary;
@property (nonatomic) BOOL synchronizing;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    BOOL _synchronizing;
    NSString * _plistPath;
    NSDictionary * _defaultsDictionary;
    NSMutableDictionary * _dictionary;
}

- (id)initWithPlistPath:(id)arg1;
- (void)registerDefaults:(id)arg1;
- (id)objectForKey:(id)arg1;
- (void)setObject:(id)arg1 forKey:(id)arg2;
- (void)removeObjectForKey:(id)arg1;
- (void)synchronize;
- (id)dictionaryRepresentation;
- (BOOL)resetWithDictionary:(id)arg1;
- (id)plistPath;
- (void)setPlistPath:(id)arg1;
- (id)defaultsDictionary;
- (void)setDefaultsDictionary:(id)arg1;
- (id)dictionary;
- (void)setDictionary:(id)arg1;
- (BOOL)synchronizing;
- (void)setSynchronizing:(BOOL)arg1;
- (void).cxx_destruct;

@end
