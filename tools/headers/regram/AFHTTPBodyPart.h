@interface AFHTTPBodyPart : NSObject <NSCopying>

@property (nonatomic) unsigned long long stringEncoding;
@property (strong, nonatomic) NSDictionary * headers;
@property (copy, nonatomic) NSString * boundary;
@property (strong, nonatomic) id body;
@property (nonatomic) unsigned long long bodyContentLength;
@property (strong, nonatomic) NSInputStream * inputStream;
@property (nonatomic) BOOL hasInitialBoundary;
@property (nonatomic) BOOL hasFinalBoundary;
@property (readonly, nonatomic) BOOL bytesAvailable;
@property (readonly, nonatomic) unsigned long long contentLength;

{
    int _phase;
    NSInputStream * _inputStream;
    unsigned long long _phaseReadOffset;
    BOOL _hasInitialBoundary;
    BOOL _hasFinalBoundary;
    unsigned long long _stringEncoding;
    NSDictionary * _headers;
    NSString * _boundary;
    id _body;
    unsigned long long _bodyContentLength;
}

- (id)init;
- (void)dealloc;
- (id)inputStream;
- (id)stringForHeaders;
- (unsigned long long)contentLength;
- (BOOL)hasBytesAvailable;
- (long long)read:(char *)arg1 maxLength:(unsigned long long)arg2;
- (long long)readData:(id)arg1 intoBuffer:(char *)arg2 maxLength:(unsigned long long)arg3;
- (BOOL)transitionToNextPhase;
- (id)copyWithZone:(struct _NSZone *)arg1;
- (unsigned long long)stringEncoding;
- (void)setStringEncoding:(unsigned long long)arg1;
- (id)headers;
- (void)setHeaders:(id)arg1;
- (id)boundary;
- (void)setBoundary:(id)arg1;
- (id)body;
- (void)setBody:(id)arg1;
- (unsigned long long)bodyContentLength;
- (void)setBodyContentLength:(unsigned long long)arg1;
- (void)setInputStream:(id)arg1;
- (BOOL)hasInitialBoundary;
- (void)setHasInitialBoundary:(BOOL)arg1;
- (BOOL)hasFinalBoundary;
- (void)setHasFinalBoundary:(BOOL)arg1;
- (void).cxx_destruct;

@end
