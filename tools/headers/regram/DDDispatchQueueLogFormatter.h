@interface DDDispatchQueueLogFormatter : NSObject <DDLogFormatter>

@property (nonatomic) unsigned long long minQueueLength;
@property (nonatomic) unsigned long long maxQueueLength;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    NSDateFormatter * _dateFormatter;
    struct _opaque_pthread_mutex_t _mutex;
    unsigned long long _minQueueLength;
    unsigned long long _maxQueueLength;
    NSMutableDictionary * _replacements;
}

- (id)init;
- (id)initWithMode:(unsigned long long)arg1;
- (void)dealloc;
- (id)replacementStringForQueueLabel:(id)arg1;
- (void)setReplacementString:(id)arg1 forQueueLabel:(id)arg2;
- (id)createDateFormatter;
- (void)configureDateFormatter:(id)arg1;
- (id)stringFromDate:(id)arg1;
- (id)queueThreadLabelForLogMessage:(id)arg1;
- (id)formatLogMessage:(id)arg1;
- (unsigned long long)minQueueLength;
- (void)setMinQueueLength:(unsigned long long)arg1;
- (unsigned long long)maxQueueLength;
- (void)setMaxQueueLength:(unsigned long long)arg1;
- (void).cxx_destruct;

@end
