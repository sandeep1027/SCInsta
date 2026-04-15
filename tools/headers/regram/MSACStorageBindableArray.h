@interface MSACStorageBindableArray : NSObject

@property (strong, nonatomic) NSMutableArray * array;

{
    NSMutableArray * _array;
}

- (id)init;
- (void)addString:(id)arg1;
- (void)addNumber:(id)arg1;
- (int)bindAllValuesWithStatement:(void *)arg1 inOpenedDatabase:(void *)arg2;
- (id)array;
- (void)setArray:(id)arg1;
- (void).cxx_destruct;

@end
