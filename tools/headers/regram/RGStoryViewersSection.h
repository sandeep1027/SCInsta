@interface RGStoryViewersSection : NSObject

@property (strong, nonatomic) NSString * title;
@property (strong, nonatomic) NSArray * viewers;

{
    NSString * _title;
    NSArray * _viewers;
}

+ (id)sectionWithViewers:(id)arg1;
+ (id)sectionWithViewers:(id)arg1 title:(id)arg2;
- (id)title;
- (void)setTitle:(id)arg1;
- (id)viewers;
- (void)setViewers:(id)arg1;
- (void).cxx_destruct;

@end
