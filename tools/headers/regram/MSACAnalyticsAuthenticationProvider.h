@interface MSACAnalyticsAuthenticationProvider : NSObject

@property (strong, nonatomic) NSDate * expiryDate;
@property (copy, nonatomic) id /* block */ completionHandler;
@property (readonly, nonatomic) unsigned long long type;
@property (readonly, copy, nonatomic) NSString * ticketKey;
@property (readonly, copy, nonatomic) NSString * ticketKeyHash;
@property (readonly, weak, nonatomic) id<MSACAnalyticsAuthenticationProviderDelegate> delegate;

{
    unsigned long long _type;
    NSString * _ticketKey;
    NSString * _ticketKeyHash;
    id<MSACAnalyticsAuthenticationProviderDelegate> _delegate;
    NSDate * _expiryDate;
    id /* block */ _completionHandler;
}

- (id)initWithAuthenticationType:(unsigned long long)arg1 ticketKey:(id)arg2 delegate:(id)arg3;
- (void)acquireTokenAsync;
- (void)handleTokenUpdateWithToken:(id)arg1 expiryDate:(id)arg2 withCompletionHandler:(id /* block */)arg3;
- (void)checkTokenExpiry;
- (unsigned long long)type;
- (id)ticketKey;
- (id)ticketKeyHash;
- (id)delegate;
- (id)expiryDate;
- (void)setExpiryDate:(id)arg1;
- (id /* block */)completionHandler;
- (void)setCompletionHandler:(id /* block */)arg1;
- (void).cxx_destruct;

@end
