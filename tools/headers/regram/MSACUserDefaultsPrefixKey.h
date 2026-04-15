@interface MSACUserDefaultsPrefixKey : NSObject <NSCopying>

@property (strong, nonatomic) NSString * keyPrefix;

{
    NSString * _keyPrefix;
}

- (id)initWithPrefix:(id)arg1;
- (id)copyWithZone:(struct _NSZone *)arg1;
- (id)keyPrefix;
- (void)setKeyPrefix:(id)arg1;
- (void).cxx_destruct;

@end
