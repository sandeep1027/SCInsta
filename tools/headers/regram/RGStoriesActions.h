@interface RGStoriesActions : NSObject

+ (BOOL)isMediaFromIG:(id)arg1;
+ (BOOL)isIGStoryUser:(id)arg1;
+ (BOOL)shouldShowMarkSeenButtonForMedia:(id)arg1;
+ (BOOL)shouldMarkStoryMediaAsSeen:(id)arg1;
+ (id)defaultStoriesActions;
+ (id)currentStoriesActions;
+ (void)updateButtonsOnFullscreenOverlayView:(id)arg1 withAlpha:(double)arg2;
+ (void)layoutOrAddButtonsOnFullscreenOverlayView:(id)arg1;
+ (void)layoutHorizontallyActionButton:(id)arg1 seenButton:(id)arg2 onOverlayView:(id)arg3;
+ (void)layoutVerticallyActionButton:(id)arg1 seenButton:(id)arg2 onOverlayView:(id)arg3;
+ (void)styleActionButton:(id)arg1;
+ (void)didTapSeenButtonFromFullscreenOverlayView:(id)arg1;
+ (id)seenButtonMenuFromOverlayView:(id)arg1;
+ (void)didTapLikeButtonFromStoryViewerSubview:(id)arg1 orig:(id /* block */)arg2;
+ (void)moveToNextStoryAfterLikeButtonTapOnFullScreenStorySubview:(id)arg1;
+ (void)markSeenFromStoryViewerSubview:(id)arg1 moveNext:(BOOL)arg2;
+ (void)markStoryAsSeenFromStoryViewerViewController:(id)arg1 sectionController:(id)arg2 moveToNextItem:(BOOL)arg3;
+ (BOOL)advanceToNextStoryFromFullscreenSectionController:(id)arg1;
+ (id)currentMediaFromSectionController:(id)arg1;
+ (id)currentMediaFromViewerViewController:(id)arg1;
+ (id)mediaFromFullscreenOverlayView:(id)arg1;
+ (id)mediaFromStoryViewerSubview:(id)arg1;
+ (id)modelFromViewerSubview:(id)arg1;
+ (id)fullscreenSectionControllerFromFullscreenOverlayView:(id)arg1;
+ (void)pausePlaybackFromViewerSubview:(id)arg1;
+ (void)resumePlaybackFromViewerSubview:(id)arg1;

@end
