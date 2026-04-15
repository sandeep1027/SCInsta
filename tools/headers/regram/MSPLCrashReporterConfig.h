@interface MSPLCrashReporterConfig : NSObject

@property (readonly, nonatomic) NSString * basePath;
@property (readonly, nonatomic) unsigned long long signalHandlerType;
@property (readonly, nonatomic) unsigned long long symbolicationStrategy;
@property (readonly, nonatomic) BOOL shouldRegisterUncaughtExceptionHandler;

{
    unsigned long long _signalHandlerType;
    unsigned long long _symbolicationStrategy;
    BOOL _shouldRegisterUncaughtExceptionHandler;
    NSString * _basePath;
}

+ (id)defaultConfiguration;
- (id)init;
- (id)initWithBasePath:(id)arg1;
- (id)initWithSignalHandlerType:(unsigned long long)arg1 symbolicationStrategy:(unsigned long long)arg2;
- (id)initWithSignalHandlerType:(unsigned long long)arg1 symbolicationStrategy:(unsigned long long)arg2 basePath:(id)arg3;
- (id)initWithSignalHandlerType:(unsigned long long)arg1 symbolicationStrategy:(unsigned long long)arg2 shouldRegisterUncaughtExceptionHandler:(BOOL)arg3;
- (id)initWithSignalHandlerType:(unsigned long long)arg1 symbolicationStrategy:(unsigned long long)arg2 shouldRegisterUncaughtExceptionHandler:(BOOL)arg3 basePath:(id)arg4;
- (unsigned long long)signalHandlerType;
- (unsigned long long)symbolicationStrategy;
- (BOOL)shouldRegisterUncaughtExceptionHandler;
- (id)basePath;
- (void).cxx_destruct;

@end
