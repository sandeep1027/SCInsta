@interface DDLogFileInfo : NSObject

@property (readonly, nonatomic) NSString * filePath;
@property (readonly, nonatomic) NSString * fileName;
@property (readonly, nonatomic) NSDictionary * fileAttributes;
@property (readonly, nonatomic) NSDate * creationDate;
@property (readonly, nonatomic) NSDate * modificationDate;
@property (readonly, nonatomic) unsigned long long fileSize;
@property (readonly, nonatomic) double age;
@property (nonatomic) BOOL isArchived;

{
    NSString * _filePath;
    NSString * _fileName;
    NSDictionary * _fileAttributes;
    NSDate * _creationDate;
    NSDate * _modificationDate;
    unsigned long long _fileSize;
    NSString * filePath;
}

+ (id)logFileWithPath:(id)arg1;
- (id)initWithFilePath:(id)arg1;
- (id)fileAttributes;
- (id)fileName;
- (id)modificationDate;
- (id)creationDate;
- (unsigned long long)fileSize;
- (double)age;
- (id)description;
- (BOOL)isArchived;
- (void)setIsArchived:(BOOL)arg1;
- (void)reset;
- (void)renameFile:(id)arg1;
- (BOOL)hasExtendedAttributeWithName:(id)arg1;
- (void)addExtendedAttributeWithName:(id)arg1;
- (void)removeExtendedAttributeWithName:(id)arg1;
- (BOOL)isEqual:(id)arg1;
- (unsigned long long)hash;
- (long long)reverseCompareByCreationDate:(id)arg1;
- (long long)reverseCompareByModificationDate:(id)arg1;
- (id)filePath;
- (void).cxx_destruct;

@end
