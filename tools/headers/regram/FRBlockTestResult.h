@interface FRBlockTestResult : NSObject

@property (nonatomic) BOOL passed;
@property (strong, nonatomic) NSString * message;

{
    BOOL _passed;
    NSString * _message;
}

+ (id)successResultWithMessage:(id)arg1;
+ (id)failedResultWithMessage:(id)arg1;
+ (id)resultWithSuccess:(BOOL)arg1 message:(id)arg2;
- (BOOL)passed;
- (void)setPassed:(BOOL)arg1;
- (id)message;
- (void)setMessage:(id)arg1;
- (void).cxx_destruct;

@end
