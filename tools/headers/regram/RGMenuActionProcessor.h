@interface RGMenuActionProcessor : NSObject

+ (void)handleAction:(id)arg1 forFeedBarView:(id)arg2 isDefaultAction:(BOOL)arg3 sender:(id)arg4;
+ (void)handleAction:(id)arg1 forReelsSundialViewerVerticalUFIView:(id)arg2 isDefaultAction:(BOOL)arg3 sender:(id)arg4;
+ (void)handleAction:(id)arg1 forStoryFullscreenOverlayView:(id)arg2 isDefaultAction:(BOOL)arg3 sender:(id)arg4;
+ (void)handleAction:(id)arg1 forDirectVisualMessageViewerController:(id)arg2 isDefaultAction:(BOOL)arg3 sender:(id)arg4;
+ (void)handleAction:(id)arg1 withData:(id)arg2;
+ (id)getAllItemsFromStoryModel:(id)arg1 user:(id *)arg2 errorMessage:(id *)arg3;
+ (id)getAllItemsFromData:(id)arg1 user:(id *)arg2 errorMessage:(id *)arg3;
+ (short)downloadSourceFromActionSource:(long long)arg1;
+ (id)analyticsIdentifierForAction:(id)arg1 source:(long long)arg2;
+ (void)handleCopyCaptionFromMedia:(id)arg1;
+ (void)handleShowTaggedUsersForMedia:(id)arg1 storyViewerController:(id)arg2 resumePlayback:(id /* block */)arg3;
+ (id)taggedUsersFromMedia:(id)arg1;
+ (void)presentTaggedUsers:(id)arg1 storyViewerController:(id)arg2 resumePlayback:(id /* block */)arg3;

@end
