@interface DDFileLogger : DDAbstractLogger <DDLogger>

@property (nonatomic) unsigned long long maximumFileSize;
@property (nonatomic) double rollingFrequency;
@property (nonatomic) BOOL doNotReuseLogFiles;
@property (readonly, nonatomic) id<DDLogFileManager> logFileManager;
@property (nonatomic) BOOL automaticallyAppendNewlineForCustomFormatters;
@property (readonly, nonatomic) DDLogFileInfo * currentLogFileInfo;
@property (strong, nonatomic) id<DDLogFormatter> logFormatter;
@property (readonly, nonatomic) NSObject<OS_dispatch_queue> * loggerQueue;
@property (readonly, copy, nonatomic) NSString * loggerName;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    id<DDLogFileManager> _logFileManager;
    DDLogFileInfo * _currentLogFileInfo;
    NSFileHandle * _currentLogFileHandle;
    NSObject<OS_dispatch_source> * _currentLogFileVnode;
    double _rollingFrequency;
    NSObject<OS_dispatch_source> * _rollingTimer;
    unsigned long long _maximumFileSize;
    NSObject<OS_dispatch_queue> * _completionQueue;
    BOOL _doNotReuseLogFiles;
    BOOL _automaticallyAppendNewlineForCustomFormatters;
}

- (id)wrapWithBuffer;
- (id)unwrapFromBuffer;
- (void)logData:(id)arg1;
- (void)dummyMethod;
- (id)methodSignatureForSelector:(SEL)arg1;
- (void)forwardInvocation:(id)arg1;
- (void)lt_logData:(id)arg1;
- (id)lt_dataForMessage:(id)arg1;
- (id)init;
- (id)initWithLogFileManager:(id)arg1;
- (id)initWithLogFileManager:(id)arg1 completionQueue:(id)arg2;
- (void)lt_cleanup;
- (void)dealloc;
- (unsigned long long)maximumFileSize;
- (void)setMaximumFileSize:(unsigned long long)arg1;
- (double)rollingFrequency;
- (void)setRollingFrequency:(double)arg1;
- (void)lt_scheduleTimerToRollLogFileDueToAge;
- (void)rollLogFile;
- (void)rollLogFileWithCompletionBlock:(id /* block */)arg1;
- (void)lt_rollLogFileNow;
- (void)lt_maybeRollLogFileDueToAge;
- (void)lt_maybeRollLogFileDueToSize;
- (BOOL)lt_shouldLogFileBeArchived:(id)arg1;
- (id)currentLogFileInfo;
- (id)lt_currentLogFileInfo;
- (BOOL)lt_shouldUseLogFile:(id)arg1 isResuming:(BOOL)arg2;
- (void)lt_monitorCurrentLogFileForExternalChanges;
- (id)lt_currentLogFileHandle;
- (void)logMessage:(id)arg1;
- (void)willLogMessage:(id)arg1;
- (void)didLogMessage:(id)arg1;
- (BOOL)shouldArchiveRecentLogFileInfo:(id)arg1;
- (void)willRemoveLogger;
- (void)flush;
- (void)lt_flush;
- (id)loggerName;
- (BOOL)doNotReuseLogFiles;
- (void)setDoNotReuseLogFiles:(BOOL)arg1;
- (id)logFileManager;
- (BOOL)automaticallyAppendNewlineForCustomFormatters;
- (void)setAutomaticallyAppendNewlineForCustomFormatters:(BOOL)arg1;
- (void).cxx_destruct;

@end
