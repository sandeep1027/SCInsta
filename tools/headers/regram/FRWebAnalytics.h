@interface FRWebAnalytics : NSObject <WKNavigationDelegate>

@property (strong, nonatomic) WKWebView * webView;
@property (strong, nonatomic) NSURL * baseURL;
@property (strong, nonatomic) NSString * logMessages;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    NSString * _logMessages;
    WKWebView * _webView;
    NSURL * _baseURL;
}

- (id)init;
- (void)logAppLaunchWithPID:(id)arg1 sideloading:(BOOL)arg2;
- (void)webView:(id)arg1 didCommitNavigation:(id)arg2;
- (void)webView:(id)arg1 didFinishNavigation:(id)arg2;
- (void)webView:(id)arg1 decidePolicyForNavigationResponse:(id)arg2 decisionHandler:(id /* block */)arg3;
- (void)webView:(id)arg1 didFailNavigation:(id)arg2 withError:(id)arg3;
- (void)webView:(id)arg1 didFailProvisionalNavigation:(id)arg2 withError:(id)arg3;
- (void)addLogMessage:(id)arg1;
- (id)logMessages;
- (void)setLogMessages:(id)arg1;
- (id)webView;
- (void)setWebView:(id)arg1;
- (id)baseURL;
- (void)setBaseURL:(id)arg1;
- (void).cxx_destruct;

@end
