@interface SDWebImageDownloaderRequestModifier : NSObject <SDWebImageDownloaderRequestModifier>

@property (copy, nonatomic) id /* block */ block;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    id /* block */ _block;
}

+ (id)requestModifierWithBlock:(id /* block */)arg1;
- (id)initWithMethod:(id)arg1;
- (id)initWithHeaders:(id)arg1;
- (id)initWithBody:(id)arg1;
- (id)initWithMethod:(id)arg1 headers:(id)arg2 body:(id)arg3;
- (id)initWithBlock:(id /* block */)arg1;
- (id)modifiedRequestWithRequest:(id)arg1;
- (id /* block */)block;
- (void)setBlock:(id /* block */)arg1;
- (void).cxx_destruct;

@end
