@interface RGCopiedLinkedManager : NSObject

@property (strong, nonatomic) NSArray * hosts;
@property (strong, nonatomic) NSArray * paramsToRemove;
@property (strong, nonatomic) NSString * previousURL;

{
    NSArray * _hosts;
    NSArray * _paramsToRemove;
    NSString * _previousURL;
}

+ (id)sharedInstance;
- (void)initialize;
- (void)pasteboardChangedNotification:(id)arg1;
- (id)hosts;
- (void)setHosts:(id)arg1;
- (id)paramsToRemove;
- (void)setParamsToRemove:(id)arg1;
- (id)previousURL;
- (void)setPreviousURL:(id)arg1;
- (void).cxx_destruct;

@end
