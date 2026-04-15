@interface DDContextWhitelistFilterLogFormatter : NSObject <DDLogFormatter>

@property (readonly, copy, nonatomic) NSArray * whitelist;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    DDLoggingContextSet * _contextSet;
}

- (id)init;
- (void)addToWhitelist:(long long)arg1;
- (void)removeFromWhitelist:(long long)arg1;
- (id)whitelist;
- (BOOL)isOnWhitelist:(long long)arg1;
- (id)formatLogMessage:(id)arg1;
- (void).cxx_destruct;

@end
