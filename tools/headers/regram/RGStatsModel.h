@interface RGStatsModel : NSObject

@property (strong, nonatomic) NSString * identifier;
@property (strong, nonatomic) NSString * label;
@property (nonatomic) long long count;
@property (nonatomic) long long changes;
@property (nonatomic) BOOL isNegative;

{
    BOOL _isNegative;
    NSString * _identifier;
    NSString * _label;
    long long _count;
    long long _changes;
}

+ (id)statsModelWithIdentifier:(id)arg1 label:(id)arg2 count:(long long)arg3 changes:(long long)arg4 isNegative:(BOOL)arg5;
+ (void)getRecentScanDataForUser:(id)arg1 completion:(id /* block */)arg2;
+ (void)didTapStatsModel:(id)arg1 fromController:(id)arg2;
+ (id)formattedDateFromScan:(id)arg1;
+ (id)recentUserScan:(id)arg1;
- (id)identifier;
- (void)setIdentifier:(id)arg1;
- (id)label;
- (void)setLabel:(id)arg1;
- (long long)count;
- (void)setCount:(long long)arg1;
- (long long)changes;
- (void)setChanges:(long long)arg1;
- (BOOL)isNegative;
- (void)setIsNegative:(BOOL)arg1;
- (void).cxx_destruct;

@end
