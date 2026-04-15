@interface MSACAppCenterIngestion : MSACHttpIngestion

@property (copy, nonatomic) NSString * appSecret;

{
    NSString * _appSecret;
}

- (id)initWithHttpClient:(id)arg1 baseUrl:(id)arg2 installId:(id)arg3;
- (BOOL)isReadyToSend;
- (void)sendAsync:(id)arg1 completionHandler:(id /* block */)arg2;
- (id)getHeadersWithData:(id)arg1 eTag:(id)arg2;
- (id)getPayloadWithData:(id)arg1;
- (id)obfuscateResponsePayload:(id)arg1;
- (void)willSendHTTPRequestToURL:(id)arg1 withHeaders:(id)arg2;
- (id)appSecret;
- (void)setAppSecret:(id)arg1;
- (void).cxx_destruct;

@end
