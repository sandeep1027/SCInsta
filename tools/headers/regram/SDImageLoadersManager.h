@interface SDImageLoadersManager : NSObject <SDImageLoader>

@property (strong, nonatomic) NSMutableArray * imageLoaders;
@property (copy, nonatomic) NSArray * loaders;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    struct os_unfair_lock_s _loadersLock;
    NSMutableArray * _imageLoaders;
}

+ (id)sharedManager;
- (id)init;
- (id)loaders;
- (void)setLoaders:(id)arg1;
- (void)addLoader:(id)arg1;
- (void)removeLoader:(id)arg1;
- (BOOL)canRequestImageForURL:(id)arg1;
- (BOOL)canRequestImageForURL:(id)arg1 options:(unsigned long long)arg2 context:(id)arg3;
- (id)requestImageWithURL:(id)arg1 options:(unsigned long long)arg2 context:(id)arg3 progress:(id /* block */)arg4 completed:(id /* block */)arg5;
- (BOOL)shouldBlockFailedURLWithURL:(id)arg1 error:(id)arg2;
- (id)imageLoaders;
- (void)setImageLoaders:(id)arg1;
- (void).cxx_destruct;

@end
