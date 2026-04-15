@interface RGPhotoLibraryFile : NSObject

@property (nonatomic) short sortId;
@property (nonatomic) unsigned long long type;
@property (strong, nonatomic) NSURL * fileURL;
@property (strong, nonatomic) NSData * data;
@property (strong, nonatomic) NSString * originalFilename;

{
    short _sortId;
    unsigned long long _type;
    NSURL * _fileURL;
    NSData * _data;
    NSString * _originalFilename;
}

+ (id)imageFileAtURL:(id)arg1;
+ (id)videoFileAtURL:(id)arg1;
+ (id)audioFileAtURL:(id)arg1;
+ (id)fileAtURL:(id)arg1 withType:(unsigned long long)arg2;
+ (id)imageWithData:(id)arg1;
+ (id)videoWithData:(id)arg1;
+ (id)fileWithData:(id)arg1 withType:(unsigned long long)arg2;
- (long long)assetResourceType;
- (id)description;
- (short)sortId;
- (void)setSortId:(short)arg1;
- (unsigned long long)type;
- (void)setType:(unsigned long long)arg1;
- (id)fileURL;
- (void)setFileURL:(id)arg1;
- (id)data;
- (void)setData:(id)arg1;
- (id)originalFilename;
- (void)setOriginalFilename:(id)arg1;
- (void).cxx_destruct;

@end
