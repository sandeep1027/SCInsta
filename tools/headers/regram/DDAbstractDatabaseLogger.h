@interface DDAbstractDatabaseLogger : DDAbstractLogger

@property (nonatomic) unsigned long long saveThreshold;
@property (nonatomic) double saveInterval;
@property (nonatomic) double maxAge;
@property (nonatomic) double deleteInterval;
@property (nonatomic) BOOL deleteOnEverySave;

{
    unsigned long long _saveThreshold;
    double _saveInterval;
    double _maxAge;
    double _deleteInterval;
    BOOL _deleteOnEverySave;
    long long _saveTimerSuspended;
    unsigned long long _unsavedCount;
    unsigned long long _unsavedTime;
    NSObject<OS_dispatch_source> * _saveTimer;
    unsigned long long _lastDeleteTime;
    NSObject<OS_dispatch_source> * _deleteTimer;
}

- (id)init;
- (void)dealloc;
- (BOOL)db_log:(id)arg1;
- (void)db_save;
- (void)db_delete;
- (void)db_saveAndDelete;
- (void)performSaveAndSuspendSaveTimer;
- (void)performDelete;
- (void)destroySaveTimer;
- (void)updateAndResumeSaveTimer;
- (void)createSuspendedSaveTimer;
- (void)destroyDeleteTimer;
- (void)updateDeleteTimer;
- (void)createAndStartDeleteTimer;
- (unsigned long long)saveThreshold;
- (void)setSaveThreshold:(unsigned long long)arg1;
- (double)saveInterval;
- (void)setSaveInterval:(double)arg1;
- (double)maxAge;
- (void)setMaxAge:(double)arg1;
- (double)deleteInterval;
- (void)setDeleteInterval:(double)arg1;
- (BOOL)deleteOnEverySave;
- (void)setDeleteOnEverySave:(BOOL)arg1;
- (void)savePendingLogEntries;
- (void)deleteOldLogEntries;
- (void)didAddLogger;
- (void)willRemoveLogger;
- (void)logMessage:(id)arg1;
- (void)flush;
- (void).cxx_destruct;

@end
