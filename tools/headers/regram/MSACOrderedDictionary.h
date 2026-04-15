@interface MSACOrderedDictionary : NSObject

@property (strong, nonatomic) NSMutableArray * order;
@property (strong, nonatomic) NSMutableDictionary * dictionary;

{
    NSMutableArray * _order;
    NSMutableDictionary * _dictionary;
}

- (id)init;
- (id)initWithCapacity:(unsigned long long)arg1;
- (void)setObject:(id)arg1 forKey:(id)arg2;
- (id)keyEnumerator;
- (id)objectForKey:(id)arg1;
- (unsigned long long)count;
- (void)removeAllObjects;
- (id)mutableCopy;
- (BOOL)isEqualToDictionary:(id)arg1;
- (id)order;
- (void)setOrder:(id)arg1;
- (id)dictionary;
- (void)setDictionary:(id)arg1;
- (void).cxx_destruct;

@end
