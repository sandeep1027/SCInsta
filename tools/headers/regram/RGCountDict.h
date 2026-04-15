@interface RGCountDict : JSONModel

@property (nonatomic) long long count;

{
    long long _count;
}

- (long long)count;
- (void)setCount:(long long)arg1;

@end
