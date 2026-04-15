@interface RGMDownload : RGDownloadManagedObject

@property (strong, nonatomic) NSSet * items;
@property (strong, nonatomic) NSString * identifier;
@property (nonatomic) short source;
@property (strong, nonatomic) RGMDownloadUser * user;
@property (strong, nonatomic) NSDate * date;
@property (nonatomic) short status;
@property (nonatomic) short failReason;
@property (strong, nonatomic) NSString * error;
@property (nonatomic) short postProcessor;
@property (nonatomic) short destination;
@property (strong, nonatomic) NSString * photoLibraryAssetId;
@property (strong, nonatomic) NSString * mediaVaultFileId;

- (long long)itemsCount;
- (id)sortedItems;
- (id)downloadDirectory;
- (id)downloadItemOfType:(short)arg1;
- (id)downloadItemsOfType:(short)arg1;
- (id)mainManagedObjectContext;
- (BOOL)saveContext;
- (BOOL)remove;
- (id)downloadTask;
- (Class)postProcessorClass;
- (Class)destinationProcessorClass;
- (id)photoLibraryAssetIdentifiers;
- (id)mediaVaultFileIds;
- (BOOL)isVaultDestination;
- (BOOL)isPhotoLibraryDestination;
- (void)deleteDestinationFilesWithCompletion:(id /* block */)arg1;
- (id)title;
- (id)artist;

@end
