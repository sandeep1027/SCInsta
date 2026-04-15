@interface DDLoggerInformation : NSObject

@property (readonly, nonatomic) id<DDLogger> logger;
@property (readonly, nonatomic) unsigned long long level;

{
    id<DDLogger> _logger;
    unsigned long long _level;
}

+ (id)informationWithLogger:(id)arg1 andLevel:(unsigned long long)arg2;
- (id)initWithLogger:(id)arg1 andLevel:(unsigned long long)arg2;
- (id)logger;
- (unsigned long long)level;
- (void).cxx_destruct;

@end
