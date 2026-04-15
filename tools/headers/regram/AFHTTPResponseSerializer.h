@interface AFHTTPResponseSerializer : NSObject <AFURLResponseSerialization>

@property (copy, nonatomic) NSIndexSet * acceptableStatusCodes;
@property (copy, nonatomic) NSSet * acceptableContentTypes;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    NSIndexSet * _acceptableStatusCodes;
    NSSet * _acceptableContentTypes;
}

+ (id)serializer;
+ (BOOL)supportsSecureCoding;
- (id)init;
- (BOOL)validateResponse:(id)arg1 data:(id)arg2 error:(id *)arg3;
- (id)responseObjectForResponse:(id)arg1 data:(id)arg2 error:(id *)arg3;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)copyWithZone:(struct _NSZone *)arg1;
- (id)acceptableStatusCodes;
- (void)setAcceptableStatusCodes:(id)arg1;
- (id)acceptableContentTypes;
- (void)setAcceptableContentTypes:(id)arg1;
- (void).cxx_destruct;

@end
