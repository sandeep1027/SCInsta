@interface AFJSONResponseSerializer : AFHTTPResponseSerializer

@property (nonatomic) unsigned long long readingOptions;
@property (nonatomic) BOOL removesKeysWithNullValues;

{
    BOOL _removesKeysWithNullValues;
    unsigned long long _readingOptions;
}

+ (id)serializer;
+ (id)serializerWithReadingOptions:(unsigned long long)arg1;
+ (BOOL)supportsSecureCoding;
- (id)init;
- (id)responseObjectForResponse:(id)arg1 data:(id)arg2 error:(id *)arg3;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)copyWithZone:(struct _NSZone *)arg1;
- (unsigned long long)readingOptions;
- (void)setReadingOptions:(unsigned long long)arg1;
- (BOOL)removesKeysWithNullValues;
- (void)setRemovesKeysWithNullValues:(BOOL)arg1;

@end
