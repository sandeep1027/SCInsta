@interface _TtC30IGDirectShareSheetToastHelpers29IGDirectShareSheetToastHelper : NSObject <IGDirectShareSheetToastHelperProtocol>

@property (nonatomic, weak) id<IGDirectShareSheetToastHelperDelegate> delegate;

{
    ... delegate;
    id userSession;
    id toastController;
    id module;
    id entryPoint;
    id annotatedTitleText;
    id directShareRecipients;
    id hideToastRightButton;
    id subscriptionToken;
}

- (id)delegate;
- (void)setDelegate:(id)arg1;
- (id)initWithUserSession:(id)arg1 sourceViewController:(id)arg2 module:(id)arg3 entryPoint:(id)arg4;
- (void)presentReshareConfirmationToastViewWithDirectShareRecipients:(id)arg1;
- (void)presentReshareConfirmationToastViewWithDirectShareRecipients:(id)arg1 hideToastRightButton:(BOOL)arg2;
- (void)presentPendingMessageToastForUnreachableUsers:(id)arg1;
- (void)updateToastContainerView:(id)arg1 bottomInset:(double)arg2;
- (void)setAnnotatedTitleText:(id)arg1;
- (id)init;
- (void).cxx_destruct;

@end
