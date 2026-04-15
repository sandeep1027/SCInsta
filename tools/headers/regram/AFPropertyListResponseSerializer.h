@interface AFPropertyListResponseSerializer : AFHTTPResponseSerializer

@property (nonatomic) unsigned long long format;
@property (nonatomic) unsigned long long readOptions;

{
    unsigned long long _format;
    unsigned long long _readOptions;
}

+ (id)serializer;
+ (id)serializerWithFormat:(unsigned long long)arg1 readOptions:(unsigned long long)arg2;
+ (BOOL)supportsSecureCoding;
- (id)init;
- (id)responseObjectForResponse:(id)arg1 data:(id)arg2 error:(id *)arg3;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)copyWithZone:(struct _NSZone *)arg1;
- (unsigned long long)format;
- (void)setFormat:(unsigned long long)arg1;
- (unsigned long long)readOptions;
- (void)setReadOptions:(unsigned long long)arg1;

@end
