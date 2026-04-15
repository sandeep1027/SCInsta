@interface DDTTYLoggerColorProfile : NSObject

{
    unsigned long long mask;
    long long context;
    unsigned char fg_r;
    unsigned char fg_g;
    unsigned char fg_b;
    unsigned char bg_r;
    unsigned char bg_g;
    unsigned char bg_b;
    unsigned long long fgCodeIndex;
    NSString * fgCodeRaw;
    unsigned long long bgCodeIndex;
    NSString * bgCodeRaw;
    id /* array */ fgCode;
    unsigned long long fgCodeLen;
    id /* array */ bgCode;
    unsigned long long bgCodeLen;
    id /* array */ resetCode;
    unsigned long long resetCodeLen;
}

- (id)initWithForegroundColor:(id)arg1 backgroundColor:(id)arg2 flag:(unsigned long long)arg3 context:(long long)arg4;
- (id)description;
- (void).cxx_destruct;

@end
