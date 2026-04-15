@interface AFImageDownloaderResponseHandler : NSObject

@property (strong, nonatomic) NSUUID * uuid;
@property (copy, nonatomic) id /* block */ successBlock;
@property (copy, nonatomic) id /* block */ failureBlock;

{
    NSUUID * _uuid;
    id /* block */ _successBlock;
    id /* block */ _failureBlock;
}

- (id)initWithUUID:(id)arg1 success:(id /* block */)arg2 failure:(id /* block */)arg3;
- (id)description;
- (id)uuid;
- (void)setUuid:(id)arg1;
- (id /* block */)successBlock;
- (void)setSuccessBlock:(id /* block */)arg1;
- (id /* block */)failureBlock;
- (void)setFailureBlock:(id /* block */)arg1;
- (void).cxx_destruct;

@end
