@interface DDBufferedProxy : NSObject

@property (strong, nonatomic) DDFileLogger * fileLogger;
@property (strong, nonatomic) NSOutputStream * buffer;
@property (nonatomic) unsigned long long maxBufferSizeBytes;
@property (nonatomic) unsigned long long currentBufferSizeBytes;

{
    DDFileLogger * _fileLogger;
    NSOutputStream * _buffer;
    unsigned long long _maxBufferSizeBytes;
    unsigned long long _currentBufferSizeBytes;
}

- (id)initWithFileLogger:(id)arg1;
- (void)dealloc;
- (void)flushBuffer;
- (void)lt_sendBufferedDataToFileLogger;
- (void)logMessage:(id)arg1;
- (void)flush;
- (void)setMaxBufferSizeBytes:(unsigned long long)arg1;
- (id)wrapWithBuffer;
- (id)unwrapFromBuffer;
- (id)methodSignatureForSelector:(SEL)arg1;
- (BOOL)respondsToSelector:(SEL)arg1;
- (void)forwardInvocation:(id)arg1;
- (id)fileLogger;
- (void)setFileLogger:(id)arg1;
- (id)buffer;
- (void)setBuffer:(id)arg1;
- (unsigned long long)maxBufferSizeBytes;
- (unsigned long long)currentBufferSizeBytes;
- (void)setCurrentBufferSizeBytes:(unsigned long long)arg1;
- (void).cxx_destruct;

@end
