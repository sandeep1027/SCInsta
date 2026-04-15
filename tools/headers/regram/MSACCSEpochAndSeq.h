@interface MSACCSEpochAndSeq : NSObject

@property (nonatomic) unsigned long long seq;
@property (strong, nonatomic) NSString * epoch;

{
    unsigned long long _seq;
    NSString * _epoch;
}

- (id)initWithEpoch:(id)arg1;
- (unsigned long long)seq;
- (void)setSeq:(unsigned long long)arg1;
- (id)epoch;
- (void)setEpoch:(id)arg1;
- (void).cxx_destruct;

@end
