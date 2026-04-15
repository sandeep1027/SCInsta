@interface DDLoggerNode : NSObject

@property (readonly, nonatomic) id<DDLogger> logger;
@property (readonly, nonatomic) unsigned long long level;
@property (readonly, nonatomic) NSObject<OS_dispatch_queue> * loggerQueue;

{
    id<DDLogger> _logger;
    unsigned long long _level;
    NSObject<OS_dispatch_queue> * _loggerQueue;
}

+ (id)nodeWithLogger:(id)arg1 loggerQueue:(id)arg2 level:(unsigned long long)arg3;
- (id)initWithLogger:(id)arg1 loggerQueue:(id)arg2 level:(unsigned long long)arg3;
- (void)dealloc;
- (id)logger;
- (unsigned long long)level;
- (id)loggerQueue;
- (void).cxx_destruct;

@end
