@interface RGMessagesActions : NSObject

+ (id)defaultMessagesActions;
+ (void)addButtonsToDirectVisualViewerController:(id)arg1;
+ (void)configureActionButton:(id)arg1;
+ (id)currentMessageFromDirectVisualMessageController:(id)arg1;
+ (id)mediaViewFromVisualMessageViewerController:(id)arg1;
+ (void)pausePaybackFromDirectVisualMessageController:(id)arg1;
+ (void)resumePaybackFromDirectVisualMessageController:(id)arg1;
+ (void)didTapSeenButtonFromDirectVisualMessageController:(id)arg1;
+ (BOOL)isOwnerMessageFromDirectVisualMessageController:(id)arg1;
+ (BOOL)isOwnerMessageFromDirectVisualMessage:(id)arg1;

@end
