@interface RGUnsentMessageData : NSObject

@property (strong, nonatomic) NSString * messageID;
@property (strong, nonatomic) NSDate * date;

{
    NSString * _messageID;
    NSDate * _date;
}

- (id)initWithMessageID:(id)arg1 dataObject:(id)arg2;
- (id)formattedDate;
- (id)messageID;
- (void)setMessageID:(id)arg1;
- (id)date;
- (void)setDate:(id)arg1;
- (void).cxx_destruct;

@end
