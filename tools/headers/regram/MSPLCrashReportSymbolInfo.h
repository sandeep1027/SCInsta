@interface MSPLCrashReportSymbolInfo : NSObject

@property (readonly, nonatomic) NSString * symbolName;
@property (readonly, nonatomic) unsigned long long startAddress;
@property (readonly, nonatomic) unsigned long long endAddress;

{
    NSString * _symbolName;
    unsigned long long _startAddress;
    unsigned long long _endAddress;
}

- (id)initWithSymbolName:(id)arg1 startAddress:(unsigned long long)arg2 endAddress:(unsigned long long)arg3;
- (id)symbolName;
- (unsigned long long)startAddress;
- (unsigned long long)endAddress;
- (void).cxx_destruct;

@end
