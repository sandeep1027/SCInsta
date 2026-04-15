@interface SDWebImageCombinedOperation : NSObject <SDWebImageOperation>

@property (nonatomic) BOOL cancelled;
@property (strong, nonatomic) id<SDWebImageOperation> loaderOperation;
@property (strong, nonatomic) id<SDWebImageOperation> cacheOperation;
@property (weak, nonatomic) SDWebImageManager * manager;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    BOOL _cancelled;
    id<SDWebImageOperation> _cacheOperation;
    id<SDWebImageOperation> _loaderOperation;
    SDWebImageManager * _manager;
}

- (BOOL)isCancelled;
- (void)cancel;
- (void)setCancelled:(BOOL)arg1;
- (id)cacheOperation;
- (void)setCacheOperation:(id)arg1;
- (id)loaderOperation;
- (void)setLoaderOperation:(id)arg1;
- (id)manager;
- (void)setManager:(id)arg1;
- (void).cxx_destruct;

@end
