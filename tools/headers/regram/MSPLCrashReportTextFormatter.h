@interface MSPLCrashReportTextFormatter : NSObject <MSPLCrashReportFormatter>

{
    int _textFormat;
    unsigned long long _stringEncoding;
}

+ (id)formatStackFrame:(id)arg1 frameIndex:(unsigned long long)arg2 report:(id)arg3 lp64:(BOOL)arg4;
+ (id)stringValueForCrashReport:(id)arg1 withTextFormat:(int)arg2;
- (id)initWithTextFormat:(int)arg1 stringEncoding:(unsigned long long)arg2;
- (id)formatReport:(id)arg1 error:(id *)arg2;

@end
