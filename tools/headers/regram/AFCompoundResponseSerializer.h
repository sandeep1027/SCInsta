@interface AFCompoundResponseSerializer : AFHTTPResponseSerializer

@property (copy, nonatomic) NSArray * responseSerializers;

{
    NSArray * _responseSerializers;
}

+ (id)compoundSerializerWithResponseSerializers:(id)arg1;
+ (BOOL)supportsSecureCoding;
- (id)responseObjectForResponse:(id)arg1 data:(id)arg2 error:(id *)arg3;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)copyWithZone:(struct _NSZone *)arg1;
- (id)responseSerializers;
- (void)setResponseSerializers:(id)arg1;
- (void).cxx_destruct;

@end
