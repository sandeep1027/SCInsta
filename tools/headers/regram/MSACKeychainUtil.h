@interface MSACKeychainUtil : NSObject

+ (BOOL)storeString:(id)arg1 forKey:(id)arg2 withServiceName:(id)arg3;
+ (BOOL)storeString:(id)arg1 forKey:(id)arg2;
+ (id)deleteStringForKey:(id)arg1 withServiceName:(id)arg2;
+ (id)deleteStringForKey:(id)arg1;
+ (id)stringForKey:(id)arg1 withServiceName:(id)arg2 statusCode:(int *)arg3;
+ (id)stringForKey:(id)arg1 statusCode:(int *)arg2;
+ (BOOL)clear;
+ (id)generateItem:(id)arg1 withServiceName:(id)arg2;
+ (int)deleteSecItem:(id)arg1;
+ (int)addSecItem:(id)arg1;
+ (int)secItemCopyMatchingQuery:(id)arg1 result:(void * *)arg2;

@end
