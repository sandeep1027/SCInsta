@interface DDMultiFormatter : NSObject <DDLogFormatter>

@property (readonly, nonatomic) NSArray * formatters;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    NSObject<OS_dispatch_queue> * _queue;
    NSMutableArray * _formatters;
}

- (id)init;
- (id)formatLogMessage:(id)arg1;
- (id)logMessageForLine:(id)arg1 originalMessage:(id)arg2;
- (id)formatters;
- (void)addFormatter:(id)arg1;
- (void)removeFormatter:(id)arg1;
- (void)removeAllFormatters;
- (BOOL)isFormattingWithFormatter:(id)arg1;
- (void).cxx_destruct;

@end
