@interface RGMenuActionSection : NSObject

@property (strong, nonatomic) NSDictionary * rawDictionary;
@property (strong, nonatomic) NSString * identifier;
@property (strong, nonatomic) NSString * title;
@property (strong, nonatomic) NSString * imageName;
@property (strong, nonatomic) NSMutableArray * actions;
@property (nonatomic) BOOL collapsible;

{
    BOOL _collapsible;
    NSDictionary * _rawDictionary;
    NSString * _identifier;
    NSString * _title;
    NSString * _imageName;
    NSMutableArray * _actions;
}

+ (id)sectionWithDictionary:(id)arg1 source:(long long)arg2;
+ (id)arrayOfSectionsFromRawSections:(id)arg1 source:(long long)arg2;
- (id)toRawDictionary;
- (id)rawDictionary;
- (void)setRawDictionary:(id)arg1;
- (id)identifier;
- (void)setIdentifier:(id)arg1;
- (id)title;
- (void)setTitle:(id)arg1;
- (id)imageName;
- (void)setImageName:(id)arg1;
- (id)actions;
- (void)setActions:(id)arg1;
- (BOOL)collapsible;
- (void)setCollapsible:(BOOL)arg1;
- (void).cxx_destruct;

@end
