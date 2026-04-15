@interface MSACTicketCache : NSObject

@property (strong, nonatomic) NSMutableDictionary * tickets;

{
    NSMutableDictionary * _tickets;
}

+ (id)sharedInstance;
- (id)init;
- (id)ticketFor:(id)arg1;
- (void)setTicket:(id)arg1 forKey:(id)arg2;
- (void)clearCache;
- (id)tickets;
- (void)setTickets:(id)arg1;
- (void).cxx_destruct;

@end
