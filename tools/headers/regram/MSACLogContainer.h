@interface MSACLogContainer : NSObject

@property (copy, nonatomic) NSString * batchId;
@property (strong, nonatomic) NSArray * logs;

{
    NSString * _batchId;
    NSArray * _logs;
}

- (id)initWithBatchId:(id)arg1 andLogs:(id)arg2;
- (id)serializeLog;
- (id)serializeLogWithPrettyPrinting:(BOOL)arg1;
- (BOOL)isValid;
- (id)batchId;
- (void)setBatchId:(id)arg1;
- (id)logs;
- (void)setLogs:(id)arg1;
- (void).cxx_destruct;

@end
