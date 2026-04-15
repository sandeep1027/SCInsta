@interface SDFileAttributeHelper : NSObject

+ (id)extendedAttributeNamesAtPath:(id)arg1 traverseLink:(BOOL)arg2 error:(id *)arg3;
+ (BOOL)hasExtendedAttribute:(id)arg1 atPath:(id)arg2 traverseLink:(BOOL)arg3 error:(id *)arg4;
+ (id)extendedAttribute:(id)arg1 atPath:(id)arg2 traverseLink:(BOOL)arg3 error:(id *)arg4;
+ (BOOL)setExtendedAttribute:(id)arg1 value:(id)arg2 atPath:(id)arg3 traverseLink:(BOOL)arg4 overwrite:(BOOL)arg5 error:(id *)arg6;
+ (BOOL)removeExtendedAttribute:(id)arg1 atPath:(id)arg2 traverseLink:(BOOL)arg3 error:(id *)arg4;

@end
