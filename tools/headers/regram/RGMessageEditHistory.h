@interface RGMessageEditHistory : NSObject

@property (strong, nonatomic) NSString * text;
@property (strong, nonatomic) NSDate * date;

{
    NSString * _text;
    NSDate * _date;
}

+ (id)historyWithText:(id)arg1 timestamp:(id)arg2;
- (id)description;
- (id)text;
- (void)setText:(id)arg1;
- (id)date;
- (void)setDate:(id)arg1;
- (void).cxx_destruct;

@end
