@interface MSACWrapperCrashesHelper : NSObject

@property (weak, nonatomic) id<MSACCrashHandlerSetupDelegate> crashHandlerSetupDelegate;

{
    id<MSACCrashHandlerSetupDelegate> _crashHandlerSetupDelegate;
}

+ (id)sharedInstance;
+ (void)setCrashHandlerSetupDelegate:(id)arg1;
+ (id)crashHandlerSetupDelegate;
+ (id)getCrashHandlerSetupDelegate;
+ (void)setAutomaticProcessing:(BOOL)arg1;
+ (BOOL)automaticProcessing;
+ (id)unprocessedCrashReports;
+ (BOOL)sendCrashReportsOrAwaitUserConfirmationForFilteredIds:(id)arg1;
+ (void)sendErrorAttachments:(id)arg1 withIncidentIdentifier:(id)arg2;
+ (id)buildHandledErrorReportWithErrorID:(id)arg1;
- (id)crashHandlerSetupDelegate;
- (void)setCrashHandlerSetupDelegate:(id)arg1;
- (void).cxx_destruct;

@end
