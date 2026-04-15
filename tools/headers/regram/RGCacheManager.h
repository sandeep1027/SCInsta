@interface RGCacheManager : NSObject

+ (void)autoClearCacheIfNeededWithCompletion:(id /* block */)arg1;
+ (void)showCacheManagerControllerWithClearStartBlock:(id /* block */)arg1 sender:(id)arg2 completionBlock:(id /* block */)arg3;
+ (id)cacheDirectoriesURLs;
+ (void)getCachesDirectorySizeWithCompletion:(id /* block */)arg1;
+ (void)clearAppCachesWithCompletion:(id /* block */)arg1;
+ (void)deleteContentsOfDirectoryAtURL:(id)arg1;

@end
