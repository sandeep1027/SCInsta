@interface RGUnsentMessagesArchive : NSObject

+ (id)newOrExistingSenderWithUser:(id)arg1 currentUserPK:(id)arg2;
+ (id)newUnsentMessageForCurrentUserPK:(id)arg1;
+ (void)saveContextForCurrentUserPK:(id)arg1;
+ (void)saveUnsentMessageLogFromMetadata:(id)arg1;
+ (void)saveUnreactLogFromMetadata:(id)arg1 emoji:(id)arg2 author:(id)arg3;

@end
