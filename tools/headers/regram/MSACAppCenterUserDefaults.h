@interface MSACAppCenterUserDefaults : NSObject

+ (id)shared;
+ (void)resetSharedInstance;
- (void)migrateKeys:(id)arg1 forService:(id)arg2;
- (void)swapKeys:(id)arg1 newKey:(id)arg2 value:(id)arg3;
- (id)getAppCenterKeyFrom:(id)arg1;
- (id)objectForKey:(id)arg1;
- (void)setObject:(id)arg1 forKey:(id)arg2;
- (void)removeObjectForKey:(id)arg1;

@end
