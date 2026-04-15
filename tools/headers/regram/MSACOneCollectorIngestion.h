@interface MSACOneCollectorIngestion : MSACHttpIngestion

- (id)initWithHttpClient:(id)arg1 baseUrl:(id)arg2;
- (void)sendAsync:(id)arg1 completionHandler:(id /* block */)arg2;
- (id)getHeadersWithData:(id)arg1 eTag:(id)arg2;
- (id)getPayloadWithData:(id)arg1;
- (id)obfuscateResponsePayload:(id)arg1;
- (id)obfuscateTargetTokens:(id)arg1;
- (id)obfuscateTickets:(id)arg1;
- (void)willSendHTTPRequestToURL:(id)arg1 withHeaders:(id)arg2;

@end
