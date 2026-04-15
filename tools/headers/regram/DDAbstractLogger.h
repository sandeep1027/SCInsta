@interface DDAbstractLogger : NSObject <DDLogger>

@property (strong, nonatomic) id<DDLogFormatter> logFormatter;
@property (strong, nonatomic) NSObject<OS_dispatch_queue> * loggerQueue;
@property (readonly, nonatomic) BOOL onGlobalLoggingQueue;
@property (readonly, nonatomic) BOOL onInternalLoggerQueue;
@property (readonly, copy, nonatomic) NSString * loggerName;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    id<DDLogFormatter> _logFormatter;
    NSObject<OS_dispatch_queue> * _loggerQueue;
}

- (id)init;
- (void)dealloc;
- (void)logMessage:(id)arg1;
- (id)logFormatter;
- (void)setLogFormatter:(id)arg1;
- (id)loggerQueue;
- (id)loggerName;
- (BOOL)isOnGlobalLoggingQueue;
- (BOOL)isOnInternalLoggerQueue;
- (void)setLoggerQueue:(id)arg1;
- (void).cxx_destruct;

@end
