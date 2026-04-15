@interface RGDateFormats : NSObject

@property (strong, nonatomic) NSArray * formatsMap;

{
    NSArray * _formatsMap;
}

+ (id)sharedInstance;
+ (id)stringFromDateFormat:(unsigned long long)arg1;
+ (unsigned long long)dateFormatFromString:(id)arg1;
+ (id)allDateFormats;
- (id)formatsMap;
- (void)setFormatsMap:(id)arg1;
- (void).cxx_destruct;

@end
