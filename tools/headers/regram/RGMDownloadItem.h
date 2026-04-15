@interface RGMDownloadItem : RGDownloadManagedObject

@property (nonatomic) short sortId;
@property (strong, nonatomic) NSString * assetIdentifier;
@property (strong, nonatomic) NSString * url;
@property (strong, nonatomic) NSString * filename;
@property (nonatomic) short type;
@property (nonatomic) double duration;
@property (nonatomic) long long size;
@property (nonatomic) long long bandwidth;
@property (nonatomic) float width;
@property (nonatomic) float height;
@property (strong, nonatomic) NSString * mediaId;
@property (strong, nonatomic) NSString * mediaCode;
@property (strong, nonatomic) RGMDownload * download;

- (id)filePath;
- (BOOL)fileExists;
- (id)toMediaURL;
- (void)getFileSizeWithCompletion:(id /* block */)arg1;

@end
