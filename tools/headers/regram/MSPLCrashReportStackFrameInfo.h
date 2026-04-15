@interface MSPLCrashReportStackFrameInfo : NSObject

@property (readonly, nonatomic) unsigned long long instructionPointer;
@property (readonly, nonatomic) MSPLCrashReportSymbolInfo * symbolInfo;

{
    unsigned long long _instructionPointer;
    MSPLCrashReportSymbolInfo * _symbolInfo;
}

- (id)initWithInstructionPointer:(unsigned long long)arg1 symbolInfo:(id)arg2;
- (unsigned long long)instructionPointer;
- (id)symbolInfo;
- (void).cxx_destruct;

@end
