@interface DDTTYLogger : DDAbstractLogger <DDLogger>

@property (nonatomic) BOOL colorsEnabled;
@property (nonatomic) BOOL automaticallyAppendNewlineForCustomFormatters;
@property (strong, nonatomic) id<DDLogFormatter> logFormatter;
@property (readonly, nonatomic) NSObject<OS_dispatch_queue> * loggerQueue;
@property (readonly, copy, nonatomic) NSString * loggerName;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    NSString * _appName;
    char * _app;
    unsigned long long _appLen;
    NSString * _processID;
    char * _pid;
    unsigned long long _pidLen;
    BOOL _colorsEnabled;
    NSMutableArray * _colorProfilesArray;
    NSMutableDictionary * _colorProfilesDict;
    BOOL _automaticallyAppendNewlineForCustomFormatters;
}

+ (void)initialize_colors_16;
+ (void)initialize_colors_256;
+ (void)getRed:(double *)arg1 green:(double *)arg2 blue:(double *)arg3 fromColor:(id)arg4;
+ (unsigned long long)codeIndexForColor:(id)arg1;
+ (id)sharedInstance;
- (id)init;
- (id)loggerName;
- (void)loadDefaultColorProfiles;
- (BOOL)colorsEnabled;
- (void)setColorsEnabled:(BOOL)arg1;
- (void)setForegroundColor:(id)arg1 backgroundColor:(id)arg2 forFlag:(unsigned long long)arg3;
- (void)setForegroundColor:(id)arg1 backgroundColor:(id)arg2 forFlag:(unsigned long long)arg3 context:(long long)arg4;
- (void)setForegroundColor:(id)arg1 backgroundColor:(id)arg2 forTag:(id)arg3;
- (void)clearColorsForFlag:(unsigned long long)arg1;
- (void)clearColorsForFlag:(unsigned long long)arg1 context:(long long)arg2;
- (void)clearColorsForTag:(id)arg1;
- (void)clearColorsForAllFlags;
- (void)clearColorsForAllTags;
- (void)clearAllColors;
- (void)logMessage:(id)arg1;
- (BOOL)automaticallyAppendNewlineForCustomFormatters;
- (void)setAutomaticallyAppendNewlineForCustomFormatters:(BOOL)arg1;
- (void).cxx_destruct;

@end
