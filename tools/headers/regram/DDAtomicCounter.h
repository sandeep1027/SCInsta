@interface DDAtomicCounter : NSObject <DDAtomicCountable>

@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    A _value;
}

- (id)initWithDefaultValue:(int)arg1;
- (int)value;
- (int)increment;
- (int)decrement;

@end
