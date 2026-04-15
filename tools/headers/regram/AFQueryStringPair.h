@interface AFQueryStringPair : NSObject

@property (strong, nonatomic) id field;
@property (strong, nonatomic) id value;

{
    id _field;
    id _value;
}

- (id)initWithField:(id)arg1 value:(id)arg2;
- (id)URLEncodedStringValue;
- (id)field;
- (void)setField:(id)arg1;
- (id)value;
- (void)setValue:(id)arg1;
- (void).cxx_destruct;

@end
