@interface RGFFmpegLogger : NSObject

@property (strong, nonatomic) NSMutableArray * logs;
@property (strong, nonatomic) NSDateFormatter * fileNameFormatter;

{
    NSMutableArray * _logs;
    NSDateFormatter * _fileNameFormatter;
}

+ (id)sharedInstance;
- (id)logsDirectoryPath;
- (void)ensureLogsDirectoryExists;
- (void)loadLogs;
- (id)parseLogFromFile:(id)arg1;
- (void)saveLogToFile:(id)arg1;
- (void)pruneOldLogs;
- (void)logErrorWithIdentifier:(id)arg1 command:(id)arg2 errorCode:(long long)arg3 errorOutput:(id)arg4;
- (id)allLogs;
- (void)clearLogs;
- (void)shareLogsFromViewController:(id)arg1;
- (BOOL)createZipAtPath:(id)arg1 fromDirectory:(id)arg2;
- (id)logs;
- (void)setLogs:(id)arg1;
- (id)fileNameFormatter;
- (void)setFileNameFormatter:(id)arg1;
- (void).cxx_destruct;

@end
