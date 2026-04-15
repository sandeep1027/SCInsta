@interface AFStreamingMultipartFormData : NSObject <AFMultipartFormData>

@property (copy, nonatomic) NSMutableURLRequest * request;
@property (nonatomic) unsigned long long stringEncoding;
@property (copy, nonatomic) NSString * boundary;
@property (strong, nonatomic) AFMultipartBodyStream * bodyStream;

{
    NSMutableURLRequest * _request;
    unsigned long long _stringEncoding;
    NSString * _boundary;
    AFMultipartBodyStream * _bodyStream;
}

- (id)initWithURLRequest:(id)arg1 stringEncoding:(unsigned long long)arg2;
- (void)setRequest:(id)arg1;
- (BOOL)appendPartWithFileURL:(id)arg1 name:(id)arg2 error:(id *)arg3;
- (BOOL)appendPartWithFileURL:(id)arg1 name:(id)arg2 fileName:(id)arg3 mimeType:(id)arg4 error:(id *)arg5;
- (void)appendPartWithInputStream:(id)arg1 name:(id)arg2 fileName:(id)arg3 length:(long long)arg4 mimeType:(id)arg5;
- (void)appendPartWithFileData:(id)arg1 name:(id)arg2 fileName:(id)arg3 mimeType:(id)arg4;
- (void)appendPartWithFormData:(id)arg1 name:(id)arg2;
- (void)appendPartWithHeaders:(id)arg1 body:(id)arg2;
- (void)throttleBandwidthWithPacketSize:(unsigned long long)arg1 delay:(double)arg2;
- (id)requestByFinalizingMultipartFormData;
- (id)request;
- (unsigned long long)stringEncoding;
- (void)setStringEncoding:(unsigned long long)arg1;
- (id)boundary;
- (void)setBoundary:(id)arg1;
- (id)bodyStream;
- (void)setBodyStream:(id)arg1;
- (void).cxx_destruct;

@end
