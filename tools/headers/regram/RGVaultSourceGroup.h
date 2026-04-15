@interface RGVaultSourceGroup : NSObject

@property (readonly, nonatomic) long long type;
@property (readonly, nonatomic) NSString * titleKey;
@property (readonly, nonatomic) NSArray * sources;
@property (readonly, nonatomic) short iconSource;
@property (readonly, nonatomic) NSString * statsKey;

{
    short _iconSource;
    long long _type;
    NSString * _titleKey;
    NSArray * _sources;
    NSString * _statsKey;
}

+ (id)groupWithType:(long long)arg1 titleKey:(id)arg2 sources:(id)arg3 iconSource:(short)arg4 statsKey:(id)arg5;
- (id)predicateFormat;
- (long long)type;
- (id)titleKey;
- (id)sources;
- (short)iconSource;
- (id)statsKey;
- (void).cxx_destruct;

@end
