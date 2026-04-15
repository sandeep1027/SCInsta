@interface DDContextBlacklistFilterLogFormatter : NSObject <DDLogFormatter>

@property (readonly, copy) NSArray * blacklist;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    DDLoggingContextSet * _contextSet;
}

- (id)init;
- (void)addToBlacklist:(long long)arg1;
- (void)removeFromBlacklist:(long long)arg1;
- (id)blacklist;
- (BOOL)isOnBlacklist:(long long)arg1;
- (id)formatLogMessage:(id)arg1;
- (void).cxx_destruct;

@end
