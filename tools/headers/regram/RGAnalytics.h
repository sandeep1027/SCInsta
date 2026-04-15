@interface RGAnalytics : NSObject

@property (strong, nonatomic) NSMutableDictionary * eventDictionary;

{
    NSMutableDictionary * _eventDictionary;
}

+ (id)sharedInstance;
+ (void)logEvent:(id)arg1;
+ (void)logEvent:(id)arg1 properties:(id)arg2;
- (void)initialize;
- (id)eventDictionary;
- (void)setEventDictionary:(id)arg1;
- (void).cxx_destruct;

@end
