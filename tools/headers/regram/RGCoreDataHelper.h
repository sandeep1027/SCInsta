@interface RGCoreDataHelper : NSObject <NSFetchedResultsControllerDelegate>

@property (strong, nonatomic) NSURL * modelURL;
@property (strong, nonatomic) NSURL * sqlURL;
@property (readonly, nonatomic) NSPersistentStoreCoordinator * persistentStoreCoordinator;
@property (readonly, nonatomic) NSManagedObjectContext * mainManagedObjectContext;
@property (readonly, nonatomic) NSManagedObjectContext * backgroundManagedObjectContext;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    NSPersistentStoreCoordinator * _persistentStoreCoordinator;
    NSManagedObjectContext * _mainManagedObjectContext;
    NSManagedObjectContext * _backgroundManagedObjectContext;
    NSURL * _modelURL;
    NSURL * _sqlURL;
}

+ (id)modelURLForName:(id)arg1 version:(id)arg2;
+ (id)findObjectFetchRequestForEntityName:(id)arg1 key:(id)arg2 value:(id)arg3;
- (id)initWithModelURL:(id)arg1 sqlURL:(id)arg2;
- (id)managedObjectContext;
- (id)mainManagedObjectContext;
- (id)backgroundManagedObjectContext;
- (id)persistentStoreCoordinator;
- (void)fetchObjectsForEntityWithName:(id)arg1 predicate:(id)arg2 sortDescriptors:(id)arg3 context:(id)arg4 completion:(id /* block */)arg5;
- (void)fetchObjectsAsDictionaryForEntityWithName:(id)arg1 entityKey:(id)arg2 predicate:(id)arg3 sortDescriptors:(id)arg4 context:(id)arg5 completion:(id /* block */)arg6;
- (id)createFetchedResultsControllerForEntityName:(id)arg1 predicate:(id)arg2 sortDescriptors:(id)arg3 delegate:(id)arg4;
- (id)sqlFiles;
- (void)deleteSqlFile;
- (id)modelURL;
- (void)setModelURL:(id)arg1;
- (id)sqlURL;
- (void)setSqlURL:(id)arg1;
- (void).cxx_destruct;

@end
