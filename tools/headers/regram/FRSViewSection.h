@interface FRSViewSection : FRSSection

@property (strong, nonatomic) FRSCell * cell;

{
    FRSCell * _cell;
}

+ (id)sectionWithHeight:(double)arg1 initializeBlock:(id /* block */)arg2 layoutBlock:(id /* block */)arg3;
- (id)cell;
- (void)setCell:(id)arg1;
- (void).cxx_destruct;

@end
