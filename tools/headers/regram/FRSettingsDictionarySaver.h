@interface FRSettingsDictionarySaver : NSObject <FRSettingsSaver>

@property (strong, nonatomic) NSMutableDictionary * dictionary;
@property (strong, nonatomic) NSDictionary * defaultDictionary;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    NSMutableDictionary * _dictionary;
    NSDictionary * _defaultDictionary;
}

- (id)init;
- (id)objectForKey:(id)arg1;
- (void)setObject:(id)arg1 forKey:(id)arg2;
- (void)removeObjectForKey:(id)arg1;
- (void)registerDefaults:(id)arg1;
- (id)dictionaryRepresentation;
- (BOOL)resetWithDictionary:(id)arg1;
- (id)dictionary;
- (void)setDictionary:(id)arg1;
- (id)defaultDictionary;
- (void)setDefaultDictionary:(id)arg1;
- (void).cxx_destruct;

@end
