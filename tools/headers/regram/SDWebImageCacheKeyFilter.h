@interface SDWebImageCacheKeyFilter : NSObject <SDWebImageCacheKeyFilter>

@property (copy, nonatomic) id /* block */ block;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    id /* block */ _block;
}

+ (id)cacheKeyFilterWithBlock:(id /* block */)arg1;
- (id)initWithBlock:(id /* block */)arg1;
- (id)cacheKeyForURL:(id)arg1;
- (id /* block */)block;
- (void)setBlock:(id /* block */)arg1;
- (void).cxx_destruct;

@end
