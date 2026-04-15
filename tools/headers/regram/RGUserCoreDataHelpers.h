@interface RGUserCoreDataHelpers : NSObject

@property (strong, nonatomic) NSMutableDictionary * statsHelpers;
@property (strong, nonatomic) NSMutableDictionary * storiesHelpers;
@property (strong, nonatomic) NSMutableDictionary * unsentMessagesHelpers;
@property (strong, nonatomic) RGCoreDataHelper * downloadsCoreDataHelper;
@property (strong, nonatomic) RGCoreDataHelper * vaultCoreDataHelper;

{
    NSMutableDictionary * _statsHelpers;
    NSMutableDictionary * _storiesHelpers;
    NSMutableDictionary * _unsentMessagesHelpers;
    RGCoreDataHelper * _downloadsCoreDataHelper;
    RGCoreDataHelper * _vaultCoreDataHelper;
}

+ (id)sharedInstance;
+ (id)vaultHelper;
+ (id)downloadsHelper;
+ (id)statsHelperForUserPK:(id)arg1;
+ (id)statsHelperForCurrentUser;
+ (id)storiesHelperForUserPK:(id)arg1;
+ (id)storiesHelperForCurrentUser;
+ (id)unsentMessagesHelperForUserPK:(id)arg1;
+ (id)unsentMessagesHelperForCurrentUser;
- (id)statsHelpers;
- (void)setStatsHelpers:(id)arg1;
- (id)storiesHelpers;
- (void)setStoriesHelpers:(id)arg1;
- (id)unsentMessagesHelpers;
- (void)setUnsentMessagesHelpers:(id)arg1;
- (id)downloadsCoreDataHelper;
- (void)setDownloadsCoreDataHelper:(id)arg1;
- (id)vaultCoreDataHelper;
- (void)setVaultCoreDataHelper:(id)arg1;
- (void).cxx_destruct;

@end
