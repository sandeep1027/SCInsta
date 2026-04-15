@interface MSPLCrashReportProcessorInfo : NSObject

@property (readonly, nonatomic) int typeEncoding;
@property (readonly, nonatomic) unsigned long long type;
@property (readonly, nonatomic) unsigned long long subtype;

{
    int _typeEncoding;
    unsigned long long _type;
    unsigned long long _subtype;
}

- (id)initWithTypeEncoding:(int)arg1 type:(unsigned long long)arg2 subtype:(unsigned long long)arg3;
- (int)typeEncoding;
- (unsigned long long)type;
- (unsigned long long)subtype;

@end
