@interface RGVFile : RGVaultManagedObject

@property (strong, nonatomic) NSString * identifier;
@property (strong, nonatomic) RGVUser * user;
@property (strong, nonatomic) NSString * mediaId;
@property (strong, nonatomic) NSString * mediaCode;
@property (nonatomic) short type;
@property (nonatomic) short source;
@property (strong, nonatomic) NSDate * date;
@property (strong, nonatomic) NSString * relativePath;
@property (nonatomic) double duration;
@property (nonatomic) long long size;
@property (nonatomic) long long bandwidth;
@property (nonatomic) float width;
@property (nonatomic) float height;
@property (nonatomic) BOOL isFavorite;
@property (strong, nonatomic) NSString * folderPath;
@property (strong, nonatomic) NSString * taskId;

+ (id)filesForIdentifiers:(id)arg1;
+ (id)createVaultFileFromMediaURL:(id)arg1 forDownload:(id)arg2 error:(id *)arg3;
+ (id)findOrCreateUserFromDownloadUser:(id)arg1 inContext:(id)arg2;
+ (BOOL)deleteFilesWithIdentifiers:(id)arg1 error:(id *)arg2;
+ (void)generateThumbnailForFile:(id)arg1;
+ (id)thumbnailFromImageAtPath:(id)arg1;
+ (id)thumbnailFromVideoAtPath:(id)arg1;
+ (id)scaledImage:(id)arg1 toSize:(struct CGSize)arg2;
+ (void)generateAudioThumbnailForFile:(id)arg1;
- (id)filePath;
- (id)filename;
- (BOOL)fileExists;
- (id)thumbnailPath;
- (BOOL)thumbnailExists;
- (BOOL)saveContext;
- (BOOL)updateFavorite:(BOOL)arg1;
- (BOOL)remove;
- (void)removeFiles;
- (BOOL)renameToFilename:(id)arg1;
- (void)fetchDurationIfNeededWithCompletion:(id /* block */)arg1;
- (id)downloadTask;

@end
