@interface FREmailSender : NSObject <MFMailComposeViewControllerDelegate>

@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

+ (id)sharedInstance;
+ (void)sendEmailToBaseURLScheme:(id)arg1 subject:(id)arg2 body:(id)arg3 recipients:(id)arg4;
- (void)sendEmailWithSubject:(id)arg1 body:(id)arg2 recipients:(id)arg3 fromController:(id)arg4;
- (void)sendEmailWithSubject:(id)arg1 body:(id)arg2 recipients:(id)arg3 filePath:(id)arg4 mimeType:(id)arg5 fromController:(id)arg6;
- (void)mailComposeController:(id)arg1 didFinishWithResult:(long long)arg2 error:(id)arg3;

@end
