@interface DDOSLogger : DDAbstractLogger <DDLogger>

@property (readonly, copy, nonatomic) NSString * subsystem;
@property (readonly, copy, nonatomic) NSString * category;
@property (strong, nonatomic) NSObject<OS_os_log> * logger;
@property (strong, nonatomic) id<DDLogFormatter> logFormatter;
@property (readonly, nonatomic) NSObject<OS_dispatch_queue> * loggerQueue;
@property (readonly, copy, nonatomic) NSString * loggerName;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    NSString * _subsystem;
    NSString * _category;
    NSObject<OS_os_log> * _logger;
}

+ (id)sharedInstance;
- (id)initWithSubsystem:(id)arg1 category:(id)arg2;
- (id)init;
- (id)getLogger;
- (id)logger;
- (id)loggerName;
- (void)logMessage:(id)arg1;
- (id)subsystem;
- (id)category;
- (void)setLogger:(id)arg1;
- (void).cxx_destruct;

@end
