@interface FRSSection : NSObject

@property (strong, nonatomic) NSString * key;
@property (strong, nonatomic) NSMutableArray * cells;
@property (strong, nonatomic) NSString * header;
@property (strong, nonatomic) NSString * footer;
@property (nonatomic) double headerHeight;
@property (nonatomic) double footerHeight;

{
    NSString * _key;
    NSMutableArray * _cells;
    NSString * _header;
    NSString * _footer;
    double _headerHeight;
    double _footerHeight;
}

+ (id)sectionWithHeader:(id)arg1 footer:(id)arg2 cells:(id)arg3;
+ (id)sectionWithHeader:(id)arg1 footer:(id)arg2;
+ (id)sectionWithHeader:(id)arg1;
+ (id)sectionWithCells:(id)arg1;
+ (id)sectionWithCell:(id)arg1;
+ (id)section;
- (id)initWithHeader:(id)arg1 footer:(id)arg2 cells:(id)arg3;
- (id)init;
- (void)addCell:(id)arg1;
- (void)addCell:(id)arg1 atIndex:(long long)arg2;
- (void)addCells:(id)arg1;
- (id)findCellWithKey:(id)arg1;
- (id)findCellWithSettingsKey:(id)arg1;
- (void)removeCell:(id)arg1;
- (void)removeCells:(id)arg1;
- (void)removeCellAtIndex:(long long)arg1;
- (void)removeAllCells;
- (id)key;
- (void)setKey:(id)arg1;
- (id)cells;
- (void)setCells:(id)arg1;
- (id)header;
- (void)setHeader:(id)arg1;
- (id)footer;
- (void)setFooter:(id)arg1;
- (double)headerHeight;
- (void)setHeaderHeight:(double)arg1;
- (double)footerHeight;
- (void)setFooterHeight:(double)arg1;
- (void).cxx_destruct;

@end
