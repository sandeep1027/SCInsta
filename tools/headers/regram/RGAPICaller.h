@interface RGAPICaller : NSObject

+ (void)startGETRequest:(id)arg1 successHandler:(id /* block */)arg2 failureHandler:(id /* block */)arg3;
+ (void)startGETRequest:(id)arg1 queryParams:(id)arg2 successHandler:(id /* block */)arg3 failureHandler:(id /* block */)arg4;
+ (void)startSignedPOSTRequest:(id)arg1 body:(id)arg2 successHandler:(id /* block */)arg3 failureHandler:(id /* block */)arg4;
+ (void)startPOSTRequest:(id)arg1 body:(id)arg2 successHandler:(id /* block */)arg3 failureHandler:(id /* block */)arg4;
+ (void)startRequestWithMethod:(unsigned long long)arg1 endpoint:(id)arg2 params:(id)arg3 headers:(id)arg4 isSigned:(BOOL)arg5 successHandler:(id /* block */)arg6 failureHandler:(id /* block */)arg7;
+ (id)fullIGAPIURLWithEndpoint:(id)arg1;
+ (id)requestWithEndpoint:(id)arg1 method:(unsigned long long)arg2;
+ (void)ig_startAPIRequestWithRequest:(id)arg1 policy:(id)arg2 successHandler:(id /* block */)arg3 failureHandler:(id /* block */)arg4;
+ (id)networker;
+ (id)errorWithLocalizedDescription:(id)arg1;
+ (id)endpointWithEndpoint:(id)arg1 queryParams:(id)arg2;
+ (void)ig_startStreamingAPIRequestWithRequest:(id)arg1 policy:(id)arg2 successHandler:(id /* block */)arg3 failureHandler:(id /* block */)arg4;

@end
