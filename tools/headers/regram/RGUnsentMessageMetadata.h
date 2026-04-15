@interface RGUnsentMessageMetadata : NSObject

@property (strong, nonatomic) NSString * messageId;
@property (strong, nonatomic) NSString * threadId;
@property (strong, nonatomic) IGDirectPublishedMessage * message;
@property (strong, nonatomic) IGDirectPublishedThread * thread;
@property (strong, nonatomic) IGDirectCache * directCache;
@property (strong, nonatomic) IGDirectCacheUpdatesApplicator * cacheUpdatesApplicator;

{
    NSString * _messageId;
    NSString * _threadId;
    IGDirectPublishedMessage * _message;
    IGDirectPublishedThread * _thread;
    IGDirectCache * _directCache;
    IGDirectCacheUpdatesApplicator * _cacheUpdatesApplicator;
}

+ (void)getUnsentMessageMetadataWithMessageId:(id)arg1 threadId:(id)arg2 cacheUpdatesApplicator:(id)arg3 completion:(id /* block */)arg4;
+ (void)getUnsentMessageMetadataWithMessageId:(id)arg1 threadId:(id)arg2 directCache:(id)arg3 completion:(id /* block */)arg4;
+ (void)getUnsentMessageMetadataWithMessageId:(id)arg1 threadId:(id)arg2 directCache:(id)arg3 cacheUpdatesApplicator:(id)arg4 completion:(id /* block */)arg5;
+ (id)senderFromMessage:(id)arg1 directCacheUpdatesApplicator:(id)arg2;
+ (id)senderFromMessage:(id)arg1 directCache:(id)arg2;
+ (id)messageFromID:(id)arg1 inThread:(id)arg2;
- (BOOL)isGroupThread;
- (id)directCacheUser;
- (id)messageSender;
- (id)messageText;
- (id)messageTextWithMaxLength:(long long)arg1;
- (id)threadTitle;
- (id)unsentMessageNotificationTitleFromUser:(id)arg1;
- (id)unsentMessageNotificationMessage;
- (id)unreactNotificationMessageWithReaction:(id)arg1;
- (id)messageId;
- (void)setMessageId:(id)arg1;
- (id)threadId;
- (void)setThreadId:(id)arg1;
- (id)message;
- (void)setMessage:(id)arg1;
- (id)thread;
- (void)setThread:(id)arg1;
- (id)directCache;
- (void)setDirectCache:(id)arg1;
- (id)cacheUpdatesApplicator;
- (void)setCacheUpdatesApplicator:(id)arg1;
- (void).cxx_destruct;

@end
