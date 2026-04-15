@interface RGManagedObject : NSObject

+ (id)entityName;
+ (id)initNewObjectInContext:(id)arg1;
+ (id)newOrExistingObjectInContext:(id)arg1 forKey:(id)arg2 withValue:(id)arg3;
+ (id)countFetchRequestWithPredicate:(id)arg1;

@end
