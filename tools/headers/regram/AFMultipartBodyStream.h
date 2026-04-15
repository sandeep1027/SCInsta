@interface AFMultipartBodyStream : NSObject <NSCopying, NSStreamDelegate>

@property (nonatomic) unsigned long long stringEncoding;
@property (strong, nonatomic) NSMutableArray * HTTPBodyParts;
@property (strong, nonatomic) NSEnumerator * HTTPBodyPartEnumerator;
@property (strong, nonatomic) AFHTTPBodyPart * currentHTTPBodyPart;
@property (strong, nonatomic) NSOutputStream * outputStream;
@property (strong, nonatomic) NSMutableData * buffer;
@property (nonatomic) unsigned long long numberOfBytesInPacket;
@property (nonatomic) double delay;
@property (strong, nonatomic) NSInputStream * inputStream;
@property (readonly, nonatomic) unsigned long long contentLength;
@property (readonly, nonatomic) BOOL empty;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    id<NSStreamDelegate> delegate;
    unsigned long long streamStatus;
    NSError * streamError;
    unsigned long long _numberOfBytesInPacket;
    double _delay;
    NSInputStream * _inputStream;
    unsigned long long _stringEncoding;
    NSMutableArray * _HTTPBodyParts;
    NSEnumerator * _HTTPBodyPartEnumerator;
    AFHTTPBodyPart * _currentHTTPBodyPart;
    NSOutputStream * _outputStream;
    NSMutableData * _buffer;
}

- (id)initWithStringEncoding:(unsigned long long)arg1;
- (void)setInitialAndFinalBoundaries;
- (void)appendHTTPBodyPart:(id)arg1;
- (BOOL)isEmpty;
- (long long)read:(char *)arg1 maxLength:(unsigned long long)arg2;
- (BOOL)getBuffer:(char * *)arg1 length:(unsigned long long *)arg2;
- (BOOL)hasBytesAvailable;
- (void)open;
- (void)close;
- (id)propertyForKey:(id)arg1;
- (BOOL)setProperty:(id)arg1 forKey:(id)arg2;
- (void)scheduleInRunLoop:(id)arg1 forMode:(id)arg2;
- (void)removeFromRunLoop:(id)arg1 forMode:(id)arg2;
- (unsigned long long)contentLength;
- (void)_scheduleInCFRunLoop:(struct __CFRunLoop *)arg1 forMode:(struct __CFString *)arg2;
- (void)_unscheduleFromCFRunLoop:(struct __CFRunLoop *)arg1 forMode:(struct __CFString *)arg2;
- (BOOL)_setCFClientFlags:(unsigned long long)arg1 callback:(... *)arg2 context:(struct ? *)arg3;
- (id)copyWithZone:(struct _NSZone *)arg1;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (unsigned long long)streamStatus;
- (void)setStreamStatus:(unsigned long long)arg1;
- (id)streamError;
- (void)setStreamError:(id)arg1;
- (unsigned long long)numberOfBytesInPacket;
- (void)setNumberOfBytesInPacket:(unsigned long long)arg1;
- (double)delay;
- (void)setDelay:(double)arg1;
- (id)inputStream;
- (void)setInputStream:(id)arg1;
- (unsigned long long)stringEncoding;
- (void)setStringEncoding:(unsigned long long)arg1;
- (id)HTTPBodyParts;
- (void)setHTTPBodyParts:(id)arg1;
- (id)HTTPBodyPartEnumerator;
- (void)setHTTPBodyPartEnumerator:(id)arg1;
- (id)currentHTTPBodyPart;
- (void)setCurrentHTTPBodyPart:(id)arg1;
- (id)outputStream;
- (void)setOutputStream:(id)arg1;
- (id)buffer;
- (void)setBuffer:(id)arg1;
- (void).cxx_destruct;

@end
