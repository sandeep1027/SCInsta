@interface RGUnsentMessage : RGManagedObject

@property (strong, nonatomic) NSString * serverId;
@property (strong, nonatomic) NSString * threadId;
@property (nonatomic) short type;
@property (strong, nonatomic) NSString * text;
@property (strong, nonatomic) NSString * info;
@property (strong, nonatomic) NSDate * unsentDate;
@property (strong, nonatomic) NSString * threadTitle;
@property (nonatomic) BOOL isGroup;
@property (strong, nonatomic) RGUnsentMessageSender * sender;

- (BOOL)isFromMe;

@end
