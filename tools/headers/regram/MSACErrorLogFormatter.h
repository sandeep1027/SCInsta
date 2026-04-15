@interface MSACErrorLogFormatter : NSObject

+ (id)errorLogFromCrashReport:(id)arg1;
+ (id)errorReportFromCrashReport:(id)arg1;
+ (id)errorReportFromLog:(id)arg1;
+ (id)errorIdForCrashReport:(id)arg1;
+ (id)addProcessInfoAndApplicationPathTo:(id)arg1 fromCrashReport:(id)arg2;
+ (id)convertArchNameToString:(long long)arg1 subtype:(int)arg2;
+ (id)convertCodeTypeToString:(long long)arg1;
+ (id)getAppLaunchTimeFromReport:(id)arg1;
+ (id)getCrashTimeFromReport:(id)arg1;
+ (id)extractThreadsFromReport:(id)arg1 crashedThread:(id)arg2 is64bit:(BOOL)arg3;
+ (id)formatStackFrame:(id)arg1 report:(id)arg2;
+ (id)extractRegistersFromCrashedThread:(id)arg1 is64bit:(BOOL)arg2;
+ (id)extractExceptionReasonFromReport:(id)arg1;
+ (id)selectorRegisterValueFromReport:(id)arg1 ofCrashedThread:(id)arg2 codeType:(unsigned long long)arg3;
+ (id)extractBinaryImagesFromReport:(id)arg1 is64bit:(BOOL)arg2;
+ (BOOL)isBinaryWithStart:(unsigned long long)arg1 end:(unsigned long long)arg2 inAddresses:(id)arg3;
+ (id)anonymizedPathFromPath:(id)arg1;
+ (id)selectorForRegisterWithName:(id)arg1 ofThread:(id)arg2 report:(id)arg3;
+ (long long)imageTypeForImagePath:(id)arg1 processPath:(id)arg2;
+ (id)deviceForTimestamp:(id)arg1 crashReport:(id)arg2;
+ (BOOL)isCodeType64bit:(unsigned long long)arg1;
+ (id)findCrashedThreadInReport:(id)arg1;
+ (id)addressesFromReport:(id)arg1;
+ (id)uuidRefToString:(struct __CFUUID *)arg1;
+ (id)formatAddress:(unsigned long long)arg1 is64bit:(BOOL)arg2;

@end
