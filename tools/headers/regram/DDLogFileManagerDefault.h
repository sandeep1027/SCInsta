@interface DDLogFileManagerDefault : NSObject <DDLogFileManager>

@property (readonly, copy) NSString * newLogFileName;
@property (readonly, copy) NSString * logFileHeader;
@property (nonatomic) unsigned long long maximumNumberOfLogFiles;
@property (nonatomic) unsigned long long logFilesDiskQuota;
@property (readonly, copy, nonatomic) NSString * logsDirectory;
@property (readonly, nonatomic) NSArray * unsortedLogFilePaths;
@property (readonly, nonatomic) NSArray * unsortedLogFileNames;
@property (readonly, nonatomic) NSArray * unsortedLogFileInfos;
@property (readonly, nonatomic) NSArray * sortedLogFilePaths;
@property (readonly, nonatomic) NSArray * sortedLogFileNames;
@property (readonly, nonatomic) NSArray * sortedLogFileInfos;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    NSDateFormatter * _fileDateFormatter;
    unsigned long long _maximumNumberOfLogFiles;
    unsigned long long _logFilesDiskQuota;
    NSString * _logsDirectory;
    NSString * _defaultFileProtectionLevel;
}

+ (BOOL)automaticallyNotifiesObserversForKey:(id)arg1;
- (id)init;
- (id)initWithLogsDirectory:(id)arg1;
- (id)initWithLogsDirectory:(id)arg1 defaultFileProtectionLevel:(id)arg2;
- (void)dealloc;
- (void)observeValueForKeyPath:(id)arg1 ofObject:(id)arg2 change:(id)arg3 context:(void *)arg4;
- (id)logFileProtection;
- (void)deleteOldLogFiles;
- (id)defaultLogsDirectory;
- (id)logsDirectory;
- (BOOL)isLogFile:(id)arg1;
- (id)logFileDateFormatter;
- (id)unsortedLogFilePaths;
- (id)unsortedLogFileNames;
- (id)unsortedLogFileInfos;
- (id)sortedLogFilePaths;
- (id)sortedLogFileNames;
- (id)sortedLogFileInfos;
- (id)newLogFileName;
- (id)logFileHeader;
- (id)logFileHeaderData;
- (id)createNewLogFileWithError:(id *)arg1;
- (id)applicationName;
- (unsigned long long)maximumNumberOfLogFiles;
- (void)setMaximumNumberOfLogFiles:(unsigned long long)arg1;
- (unsigned long long)logFilesDiskQuota;
- (void)setLogFilesDiskQuota:(unsigned long long)arg1;
- (void).cxx_destruct;

@end
