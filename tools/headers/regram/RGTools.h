@interface RGTools : NSObject

+ (BOOL)appVersionEqualOrNewerThan:(id)arg1;
+ (id)getProperty:(id)arg1 target:(id)arg2;
+ (id)getIvar:(id)arg1 target:(id)arg2;
+ (void)setIvar:(id)arg1 value:(id)arg2 target:(id)arg3;
+ (void)setLongLongIvar:(id)arg1 target:(id)arg2 value:(long long)arg3;
+ (void)setBool:(BOOL)arg1 forIvar:(id)arg2 onObject:(id)arg3;
+ (id)arrayByRemovingObjectsOfClasses:(id)arg1 fromArray:(id)arg2;

@end
