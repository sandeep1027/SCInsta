@interface AFJSONRequestSerializer : AFHTTPRequestSerializer

@property (nonatomic) unsigned long long writingOptions;

{
    unsigned long long _writingOptions;
}

+ (id)serializer;
+ (id)serializerWithWritingOptions:(unsigned long long)arg1;
- (id)requestBySerializingRequest:(id)arg1 withParameters:(id)arg2 error:(id *)arg3;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)copyWithZone:(struct _NSZone *)arg1;
- (unsigned long long)writingOptions;
- (void)setWritingOptions:(unsigned long long)arg1;

@end
