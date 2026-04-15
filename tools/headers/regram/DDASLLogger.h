@interface DDASLLogger : DDAbstractLogger <DDLogger>

@property (strong, nonatomic) id<DDLogFormatter> logFormatter;
@property (readonly, nonatomic) NSObject<OS_dispatch_queue> * loggerQueue;
@property (readonly, copy, nonatomic) NSString * loggerName;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    struct __asl_object_s * _client;
}

+ (id)sharedInstance;
- (id)init;
- (id)loggerName;
- (void)logMessage:(id)arg1;

@end
