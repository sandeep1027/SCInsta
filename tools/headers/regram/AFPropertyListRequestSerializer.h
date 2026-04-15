@interface AFPropertyListRequestSerializer : AFHTTPRequestSerializer

@property (nonatomic) unsigned long long format;
@property (nonatomic) unsigned long long writeOptions;

{
    unsigned long long _format;
    unsigned long long _writeOptions;
}

+ (id)serializer;
+ (id)serializerWithFormat:(unsigned long long)arg1 writeOptions:(unsigned long long)arg2;
- (id)requestBySerializingRequest:(id)arg1 withParameters:(id)arg2 error:(id *)arg3;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)copyWithZone:(struct _NSZone *)arg1;
- (unsigned long long)format;
- (void)setFormat:(unsigned long long)arg1;
- (unsigned long long)writeOptions;
- (void)setWriteOptions:(unsigned long long)arg1;

@end
