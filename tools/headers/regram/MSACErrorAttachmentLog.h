@interface MSACErrorAttachmentLog : MSACAbstractLog <NSSecureCoding>

@property (copy, nonatomic) NSString * attachmentId;
@property (copy, nonatomic) NSString * errorId;
@property (copy, nonatomic) NSString * contentType;
@property (copy, nonatomic) NSString * filename;
@property (copy, nonatomic) NSData * data;

{
    NSString * _contentType;
    NSString * _filename;
    NSData * _data;
    NSString * _attachmentId;
    NSString * _errorId;
}

+ (id)attachmentWithText:(id)arg1 filename:(id)arg2;
+ (id)attachmentWithBinary:(id)arg1 filename:(id)arg2 contentType:(id)arg3;
+ (BOOL)supportsSecureCoding;
- (id)init;
- (id)initWithFilename:(id)arg1 attachmentBinary:(id)arg2 contentType:(id)arg3;
- (id)initWithFilename:(id)arg1 attachmentText:(id)arg2;
- (id)serializeToDictionary;
- (BOOL)isEqual:(id)arg1;
- (BOOL)isValid;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)contentType;
- (void)setContentType:(id)arg1;
- (id)filename;
- (void)setFilename:(id)arg1;
- (id)data;
- (void)setData:(id)arg1;
- (id)attachmentId;
- (void)setAttachmentId:(id)arg1;
- (id)errorId;
- (void)setErrorId:(id)arg1;
- (void).cxx_destruct;

@end
