@interface RGUnsentMessagesHelper : NSObject

@property (strong, nonatomic) NSMutableArray * unsentMessagesIDs;
@property (strong, nonatomic) NSMutableDictionary * unsentMessagesData;
@property (strong, nonatomic) NSString * path;
@property (nonatomic) BOOL saving;
@property (nonatomic) BOOL needsToSaveAgain;
@property (strong, nonatomic) NSMutableArray * processingMutationIDs;
@property (nonatomic) BOOL initialized;
@property (nonatomic) BOOL initializing;

{
    BOOL _initialized;
    BOOL _initializing;
    BOOL _saving;
    BOOL _needsToSaveAgain;
    NSMutableArray * _unsentMessagesIDs;
    NSMutableDictionary * _unsentMessagesData;
    NSString * _path;
    NSMutableArray * _processingMutationIDs;
}

+ (id)sharedInstance;
+ (void)saveUnsentMessageID:(id)arg1;
+ (void)clearAllUnsentMessagesAfterRefresh;
+ (void)didTapUnsentButtonOnMessageBubbbleContainerView:(id)arg1 sender:(id)arg2;
+ (void)applyUnsentStyleToMessageBubbbleContainerView:(id)arg1;
+ (id)messageIDFromBubbleContainerView:(id)arg1;
- (void)initializeWithCompletion:(id /* block */)arg1;
- (void)ensureInitializedAndExecute:(id /* block */)arg1;
- (void)updateFile;
- (BOOL)isUnsentMessageID:(id)arg1;
- (void)addMessageID:(id)arg1 date:(id)arg2;
- (id)unsentDataFromMessageID:(id)arg1;
- (void)saveMessageMutationWithMutationId:(id)arg1 messageId:(id)arg2 threadId:(id)arg3 contentMutation:(id)arg4 cacheUpdatesApplicator:(id)arg5;
- (void)saveUnsentMessageWithMutationId:(id)arg1 messageId:(id)arg2 threadId:(id)arg3 cacheUpdatesApplicator:(id)arg4;
- (void)saveMessageMutationWithMutationId:(id)arg1 messageId:(id)arg2 threadId:(id)arg3 contentMutation:(id)arg4 directCache:(id)arg5;
- (void)saveUnsentMessageWithMutationId:(id)arg1 messageId:(id)arg2 threadId:(id)arg3 directCache:(id)arg4;
- (BOOL)initialized;
- (void)setInitialized:(BOOL)arg1;
- (BOOL)initializing;
- (void)setInitializing:(BOOL)arg1;
- (id)unsentMessagesIDs;
- (void)setUnsentMessagesIDs:(id)arg1;
- (id)unsentMessagesData;
- (void)setUnsentMessagesData:(id)arg1;
- (id)path;
- (void)setPath:(id)arg1;
- (BOOL)saving;
- (void)setSaving:(BOOL)arg1;
- (BOOL)needsToSaveAgain;
- (void)setNeedsToSaveAgain:(BOOL)arg1;
- (id)processingMutationIDs;
- (void)setProcessingMutationIDs:(id)arg1;
- (void).cxx_destruct;

@end
