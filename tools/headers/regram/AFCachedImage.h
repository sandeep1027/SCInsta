@interface AFCachedImage : NSObject

@property (strong, nonatomic) UIImage * image;
@property (copy, nonatomic) NSString * identifier;
@property (nonatomic) unsigned long long totalBytes;
@property (strong, nonatomic) NSDate * lastAccessDate;
@property (nonatomic) unsigned long long currentMemoryUsage;

{
    UIImage * _image;
    NSString * _identifier;
    unsigned long long _totalBytes;
    NSDate * _lastAccessDate;
    unsigned long long _currentMemoryUsage;
}

- (id)initWithImage:(id)arg1 identifier:(id)arg2;
- (id)accessImage;
- (id)description;
- (id)image;
- (void)setImage:(id)arg1;
- (id)identifier;
- (void)setIdentifier:(id)arg1;
- (unsigned long long)totalBytes;
- (void)setTotalBytes:(unsigned long long)arg1;
- (id)lastAccessDate;
- (void)setLastAccessDate:(id)arg1;
- (unsigned long long)currentMemoryUsage;
- (void)setCurrentMemoryUsage:(unsigned long long)arg1;
- (void).cxx_destruct;

@end
