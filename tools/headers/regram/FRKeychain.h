@interface FRKeychain : NSObject

+ (id)getKeychainQuery:(id)arg1 forAccessGroup:(id)arg2;
+ (id)getFullAppleIdentifier:(id)arg1;
+ (BOOL)saveValue:(id)arg1 forKey:(id)arg2 forAccessGroup:(id)arg3;
+ (BOOL)saveValue:(id)arg1 forKey:(id)arg2;
+ (BOOL)deleteValueForKey:(id)arg1 forAccessGroup:(id)arg2;
+ (BOOL)deleteValueForKey:(id)arg1;
+ (id)loadValueForKey:(id)arg1 forAccessGroup:(id)arg2;
+ (id)loadValueForKey:(id)arg1;
+ (id)getBundleSeedIdentifier;

@end
