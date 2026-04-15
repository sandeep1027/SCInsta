@interface MSACWrapperExceptionManager : NSObject

+ (void)initialize;
+ (void)setCrashReporter:(id)arg1;
+ (id)loadWrapperExceptionWithUUIDString:(id)arg1;
+ (void)saveWrapperException:(id)arg1;
+ (void)deleteWrapperExceptionWithUUIDString:(id)arg1;
+ (void)deleteAllWrapperExceptions;
+ (void)correlateLastSavedWrapperExceptionToReport:(id)arg1;
+ (void)saveWrapperException:(id)arg1 withBaseFilename:(id)arg2;
+ (void)deleteWrapperExceptionWithBaseFilename:(id)arg1;
+ (void)saveWrapperExceptionAndCrashReport:(id)arg1;
+ (id)loadWrapperExceptionWithBaseFilename:(id)arg1;

@end
