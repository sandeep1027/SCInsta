@interface RGDownloadOptionSection : NSObject

@property (strong, nonatomic) NSString * header;
@property (strong, nonatomic) NSString * footer;
@property (strong, nonatomic) NSArray * options;

{
    NSString * _header;
    NSString * _footer;
    NSArray * _options;
}

+ (id)downloadOptionSectionWithOptions:(id)arg1;
- (id)header;
- (void)setHeader:(id)arg1;
- (id)footer;
- (void)setFooter:(id)arg1;
- (id)options;
- (void)setOptions:(id)arg1;
- (void).cxx_destruct;

@end
