@interface AFImageDownloadReceipt : NSObject

@property (strong, nonatomic) NSURLSessionDataTask * task;
@property (strong, nonatomic) NSUUID * receiptID;

{
    NSURLSessionDataTask * _task;
    NSUUID * _receiptID;
}

- (id)initWithReceiptID:(id)arg1 task:(id)arg2;
- (id)task;
- (void)setTask:(id)arg1;
- (id)receiptID;
- (void)setReceiptID:(id)arg1;
- (void).cxx_destruct;

@end
