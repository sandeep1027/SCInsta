@interface MSACDBStorage : NSObject

@property (strong, nonatomic) NSURL * dbFileURL;
@property (nonatomic) long long maxSizeInBytes;
@property (nonatomic) long long pageSize;
@property (readonly, nonatomic) NSDictionary * schema;

{
    NSURL * _dbFileURL;
    long long _maxSizeInBytes;
    long long _pageSize;
    NSDictionary * _schema;
}

+ (void)load;
+ (id)columnsQueryFromColumnsSchema:(id)arg1;
+ (int)createTablesWithSchema:(id)arg1 inOpenedDatabase:(void *)arg2;
+ (id)columnsIndexes:(id)arg1;
+ (BOOL)tableExists:(id)arg1 inOpenedDatabase:(void *)arg2;
+ (BOOL)tableExists:(id)arg1 inOpenedDatabase:(void *)arg2 result:(int *)arg3;
+ (unsigned long long)versionInOpenedDatabase:(void *)arg1 result:(int *)arg2;
+ (void)setVersion:(unsigned long long)arg1 inOpenedDatabase:(void *)arg2;
+ (void)enableAutoVacuumInOpenedDatabase:(void *)arg1;
+ (int)executeNonSelectionQuery:(id)arg1 inOpenedDatabase:(void *)arg2;
+ (int)executeNonSelectionQuery:(id)arg1 inOpenedDatabase:(void *)arg2 withValues:(id)arg3;
+ (int)executeQuery:(id)arg1 inOpenedDatabase:(void *)arg2 withValues:(id)arg3 usingBlock:(id /* block */)arg4;
+ (id)executeSelectionQuery:(id)arg1 inOpenedDatabase:(void *)arg2 withValues:(id)arg3;
+ (id)executeSelectionQuery:(id)arg1 inOpenedDatabase:(void *)arg2 result:(int *)arg3 withValues:(id)arg4;
+ (id)columnValueFromStatement:(struct sqlit *)arg1 atIndex:(_)arg2;
+ (struct sqlit *)openDatabaseAtFileURL:(SEL)arg1 withResult:(id)arg2;
+ (long long)getPageSizeInOpenedDatabase:(void *)arg1;
+ (long long)getPageCountInOpenedDatabase:(void *)arg1;
+ (long long)getMaxPageCountInOpenedDatabase:(void *)arg1;
+ (long long)querySingleValue:(id)arg1 inOpenedDatabase:(void *)arg2;
+ (int)setMaxPageCount:(long long)arg1 inOpenedDatabase:(void *)arg2;
+ (int)configureSQLite;
- (id)initWithSchema:(id)arg1 version:(unsigned long long)arg2 filename:(id)arg3;
- (id)initWithVersion:(unsigned long long)arg1 filename:(id)arg2;
- (int)configureDatabaseWithSchema:(id)arg1 version:(unsigned long long)arg2 filename:(id)arg3;
- (int)executeQueryUsingBlock:(id /* block */)arg1;
- (void)dropDatabase;
- (BOOL)dropTable:(id)arg1;
- (BOOL)createTable:(id)arg1 columnsSchema:(id)arg2;
- (unsigned long long)countEntriesForTable:(id)arg1 condition:(id)arg2 withValues:(id)arg3;
- (int)executeNonSelectionQuery:(id)arg1;
- (int)executeNonSelectionQuery:(id)arg1 withValues:(id)arg2;
- (id)executeSelectionQuery:(id)arg1 withValues:(id)arg2;
- (void)customizeDatabase:(void *)arg1;
- (void)migrateDatabase:(void *)arg1 fromVersion:(unsigned long long)arg2;
- (void)setMaxStorageSize:(long long)arg1 completionHandler:(id /* block */)arg2;
- (id)dbFileURL;
- (void)setDbFileURL:(id)arg1;
- (long long)maxSizeInBytes;
- (void)setMaxSizeInBytes:(long long)arg1;
- (long long)pageSize;
- (void)setPageSize:(long long)arg1;
- (id)schema;
- (void).cxx_destruct;

@end
