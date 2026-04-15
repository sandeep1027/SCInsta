@interface FRLogManager : NSObject

@property (strong, nonatomic) DDFileLogger * fileLogger;

{
    DDFileLogger * _fileLogger;
}

+ (id)sharedLogger;
+ (BOOL)isLoggingEnabled;
+ (void)writeLog:(id)arg1;
- (void)initialize;
- (id)createLogFilesZip;
- (id)sortedLogFilePaths;
- (id)logsDirectory;
- (id)recentLogFilePath;
- (BOOL)loggingEnabled;
- (void)startLogging;
- (void)stopLogging;
- (id)fileLogger;
- (void)setFileLogger:(id)arg1;
- (void).cxx_destruct;

@end
