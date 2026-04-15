@interface MSACLogDBStorage : MSACDBStorage <MSACStorage>

@property (strong, nonatomic) NSMutableDictionary * batches;
@property (readonly, nonatomic) unsigned long long idColumnIndex;
@property (readonly, nonatomic) unsigned long long groupIdColumnIndex;
@property (readonly, nonatomic) unsigned long long logColumnIndex;
@property (readonly, nonatomic) unsigned long long targetTokenColumnIndex;
@property (readonly, nonatomic) MSACEncrypter * targetTokenEncrypter;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    NSMutableDictionary * _batches;
    unsigned long long _idColumnIndex;
    unsigned long long _groupIdColumnIndex;
    unsigned long long _logColumnIndex;
    unsigned long long _targetTokenColumnIndex;
    MSACEncrypter * _targetTokenEncrypter;
}

+ (BOOL)supportsSecureCoding;
+ (int)deleteLogsFromDBWithColumnValues:(id)arg1 columnName:(id)arg2 inOpenedDatabase:(void *)arg3;
- (id)init;
- (BOOL)saveLog:(id)arg1 withGroupId:(id)arg2 flags:(unsigned long long)arg3;
- (id)buildKeyFormatWithCount:(unsigned long long)arg1;
- (BOOL)loadLogsWithGroupId:(id)arg1 limit:(unsigned long long)arg2 excludedTargetKeys:(id)arg3 completionHandler:(id /* block */)arg4;
- (id)deleteLogsWithGroupId:(id)arg1;
- (void)deleteLogsWithBatchId:(id)arg1 groupId:(id)arg2;
- (id)logsFromDBWithGroupId:(id)arg1;
- (id)logsWithCondition:(id)arg1 andValues:(id)arg2;
- (void)deleteLogFromDBWithId:(id)arg1;
- (void)deleteLogsFromDBWithColumnValue:(id)arg1 columnName:(id)arg2;
- (void)deleteLogsFromDBWithColumnValues:(id)arg1 columnName:(id)arg2;
- (unsigned long long)countLogs;
- (void)createPriorityIndex:(void *)arg1;
- (void)customizeDatabase:(void *)arg1;
- (void)migrateDatabase:(void *)arg1 fromVersion:(unsigned long long)arg2;
- (id)batches;
- (void)setBatches:(id)arg1;
- (unsigned long long)idColumnIndex;
- (unsigned long long)groupIdColumnIndex;
- (unsigned long long)logColumnIndex;
- (unsigned long long)targetTokenColumnIndex;
- (id)targetTokenEncrypter;
- (void).cxx_destruct;

@end
