@interface MSACStorageTextType : NSObject <MSACStorageBindableType>

@property (strong, nonatomic) NSString * value;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    NSString * _value;
}

- (id)initWithValue:(id)arg1;
- (int)bindWithStatement:(void *)arg1 atIndex:(int)arg2;
- (id)value;
- (void)setValue:(id)arg1;
- (void).cxx_destruct;

@end
