@interface FRUtils : NSObject

+ (id)getIvar:(id)arg1 fromObject:(id)arg2;
+ (void)setIvar:(id)arg1 value:(id)arg2 toObject:(id)arg3;
+ (id)safeValueForKey:(id)arg1 fromObject:(id)arg2;
+ (SEL)getSelectorIvar:(id)arg1 fromObject:(id)arg2;

@end
