@interface SDWebImageDownloaderOperationToken : NSObject

@property (copy, nonatomic) id /* block */ completedBlock;
@property (copy, nonatomic) id /* block */ progressBlock;
@property (copy, nonatomic) NSDictionary * decodeOptions;

{
    id /* block */ _completedBlock;
    id /* block */ _progressBlock;
    NSDictionary * _decodeOptions;
}

- (BOOL)isEqual:(id)arg1;
- (id /* block */)completedBlock;
- (void)setCompletedBlock:(id /* block */)arg1;
- (id /* block */)progressBlock;
- (void)setProgressBlock:(id /* block */)arg1;
- (id)decodeOptions;
- (void)setDecodeOptions:(id)arg1;
- (void).cxx_destruct;

@end
