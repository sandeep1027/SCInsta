@interface SDWebImageOptionsProcessor : NSObject <SDWebImageOptionsProcessor>

@property (copy, nonatomic) id /* block */ block;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    id /* block */ _block;
}

+ (id)optionsProcessorWithBlock:(id /* block */)arg1;
- (id)initWithBlock:(id /* block */)arg1;
- (id)processedResultForURL:(id)arg1 options:(unsigned long long)arg2 context:(id)arg3;
- (id /* block */)block;
- (void)setBlock:(id /* block */)arg1;
- (void).cxx_destruct;

@end
