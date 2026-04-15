@interface SDWebImageOptionsResult : NSObject

@property (nonatomic) unsigned long long options;
@property (copy, nonatomic) NSDictionary * context;

{
    unsigned long long _options;
    NSDictionary * _context;
}

- (id)initWithOptions:(unsigned long long)arg1 context:(id)arg2;
- (unsigned long long)options;
- (void)setOptions:(unsigned long long)arg1;
- (id)context;
- (void)setContext:(id)arg1;
- (void).cxx_destruct;

@end
