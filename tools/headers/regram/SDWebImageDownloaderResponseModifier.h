@interface SDWebImageDownloaderResponseModifier : NSObject <SDWebImageDownloaderResponseModifier>

@property (copy, nonatomic) id /* block */ block;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    id /* block */ _block;
}

+ (id)responseModifierWithBlock:(id /* block */)arg1;
- (id)initWithStatusCode:(long long)arg1;
- (id)initWithVersion:(id)arg1;
- (id)initWithHeaders:(id)arg1;
- (id)initWithStatusCode:(long long)arg1 version:(id)arg2 headers:(id)arg3;
- (id)initWithBlock:(id /* block */)arg1;
- (id)modifiedResponseWithResponse:(id)arg1;
- (id /* block */)block;
- (void)setBlock:(id /* block */)arg1;
- (void).cxx_destruct;

@end
