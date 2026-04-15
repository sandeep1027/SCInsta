@interface RGAPILogger : NSObject

@property (strong, nonatomic) NSMutableDictionary * requestsDictionary;
@property (strong, nonatomic) NSMutableArray * requests;
@property (strong, nonatomic) FRSettingsController * controller;
@property (weak, nonatomic) id<RGAPILoggerDelegate> delegate;

{
    NSMutableArray * _requests;
    id<RGAPILoggerDelegate> _delegate;
    NSMutableDictionary * _requestsDictionary;
    FRSettingsController * _controller;
}

+ (id)sharedInstance;
+ (id)settingsControllerForRequestLog:(id)arg1;
+ (id)detailCellWithTitle:(id)arg1 detail:(id)arg2;
+ (id)customTextViewCellWithHeight:(double)arg1 content:(id)arg2;
+ (id)customTextViewCellWithHeight:(double)arg1 tag:(long long)arg2 content:(id)arg3;
+ (id)subControllerForCustomTextWithTitle:(id)arg1 content:(id)arg2;
+ (id)subControllerForCustomTextWithTitle:(id)arg1 detail:(id)arg2 content:(id)arg3;
- (id)existingRequestLogFromURL:(id)arg1;
- (id)createAndAddRequestLogFromURL:(id)arg1;
- (void)saveRequest:(id)arg1;
- (void)saveRequest:(id)arg1 builder:(id)arg2;
- (void)callDelegateForRequestLog:(id)arg1 newlyCreated:(BOOL)arg2;
- (void)saveSuccessRequest:(id)arg1 response:(id)arg2 responseObject:(id)arg3 className:(id)arg4 methodName:(id)arg5;
- (void)saveFailureRequest:(id)arg1 response:(id)arg2 responseObject:(id)arg3 error:(id)arg4 className:(id)arg5 methodName:(id)arg6;
- (void)saveRequest:(id)arg1 success:(BOOL)arg2 response:(id)arg3 responseObject:(id)arg4 error:(id)arg5 className:(id)arg6 methodName:(id)arg7;
- (id)requests;
- (void)setRequests:(id)arg1;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (id)requestsDictionary;
- (void)setRequestsDictionary:(id)arg1;
- (id)controller;
- (void)setController:(id)arg1;
- (void).cxx_destruct;

@end
