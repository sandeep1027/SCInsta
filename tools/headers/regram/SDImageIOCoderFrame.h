@interface SDImageIOCoderFrame : NSObject

@property (nonatomic) unsigned long long index;
@property (nonatomic) double duration;

{
    unsigned long long _index;
    double _duration;
}

- (unsigned long long)index;
- (void)setIndex:(unsigned long long)arg1;
- (double)duration;
- (void)setDuration:(double)arg1;

@end
