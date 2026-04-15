@interface MSACHttpUtil : NSObject

+ (BOOL)isRecoverableError:(long long)arg1;
+ (BOOL)isSuccessStatusCode:(long long)arg1;
+ (BOOL)isNoInternetConnectionError:(id)arg1;
+ (BOOL)isSSLConnectionError:(id)arg1;
+ (id)hideSecret:(id)arg1;
+ (id)hideSecretInString:(id)arg1 secret:(id)arg2;

@end
