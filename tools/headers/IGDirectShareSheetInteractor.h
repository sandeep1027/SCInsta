@interface IGDirectShareSheetInteractor : NSObject <IGDirectShareSheetControllerDelegate, IGDirectMessageSendingListener>

@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    IGUserSession * _userSession;
    IGViewController * _viewController;
    id<IGDirectShareSheetControlling> _reshareController;
    id<IGDirectMessageSending> _messageSendService;
    id<IGDSAlertHUDHandling> _alertHandler;
    id<IGDirectShareSheetInteractorDelegate> _delegate;
    NSString * _analyticsModule;
    IGDirectFBContentResharedItem * _fbResharedContent;
}

- (id)initWithUserSession:(id)arg1 viewController:(id)arg2 delegate:(id)arg3 analyticsModule:(id)arg4;
- (void)directShareSheetControllerDidDismissReshareSheet:(id)arg1 hasPresentedConfirmationToastOptimistically:(BOOL)arg2 shouldShowConfirmationToastAfterRequestResponse:(BOOL)arg3 hasShared:(BOOL)arg4;
- (void)directShareSheetController:(id)arg1 didTapRecipient:(id)arg2 selected:(BOOL)arg3;
- (void)directShareSheetControllerDidSelect:(id)arg1 metaAiEntryPoint:(id)arg2 sender:(id)arg3 directRecipients:(id)arg4 externalServices:(id)arg5 text:(id)arg6 audioMessageContents:(id)arg7 media:(id)arg8 selectedPostPk:(id)arg9 sharedAttachments:(id)arg10;
- (void)directShareSheetControllerDidTapSave:(id)arg1;
- (void)directShareSheetControllerDidShareToStory:(id)arg1;
- (void)directShareSheetController:(id)arg1 didTapRepostWithCarouselIndex:(id)arg2;
- (void)directShareSheetController:(id)arg1 didTapAddToDirectNoteWithMusicTrack:(id)arg2;
- (void)outgoingMessagePayloadWillSend:(id)arg1;
- (void)outgoingMessagePayloadSuccessfullySent:(id)arg1 successResponseDict:(id)arg2;
- (void)outgoingMessageWithPayload:(id)arg1 didFailToSendWithError:(id)arg2 manualRetryPermitted:(BOOL)arg3;
- (void).cxx_destruct;

@end
