@interface RGStoriesArchiveManager : NSObject

@property (nonatomic) BOOL isSaving;
@property (nonatomic) BOOL isFetchingViewers;

{
    BOOL _isSaving;
    BOOL _isFetchingViewers;
}

+ (id)sharedInstance;
+ (void)applicationDidBecomeActive;
+ (void)mainFeedViewControllerDidAppear:(id)arg1;
+ (void)storyDataControllerDidUpdateFromTraySectionController:(id)arg1;
+ (void)storyViewerViewControllerDidAppear:(id)arg1;
+ (void)addStoryViewersSearchButtonToDetailsViewController:(id)arg1;
+ (void)didTapShowStoryViewersViewControllerFromController:(id)arg1;
+ (void)saveViewersFromFetcher:(id)arg1 forCurrentStory:(id)arg2 completion:(id /* block */)arg3;
+ (void)saveViewersFromFetcher:(id)arg1 forMediaID:(id)arg2 completion:(id /* block */)arg3;
+ (void)saveViewersFromFetcher:(id)arg1 forCurrentStory:(id)arg2 orMediaID:(id)arg3 waitForDownload:(BOOL)arg4 completion:(id /* block */)arg5;
+ (void)refetchViewersForStories:(id)arg1 completion:(id /* block */)arg2;
+ (id)storyFromPK:(id)arg1;
+ (id)newStoryFromCurrentUserStory:(id)arg1 inManagedObjectContext:(id)arg2;
+ (void)deleteStory:(id)arg1;
+ (void)deleteAllStories;
+ (void)downloadCurrentUserStories:(id)arg1 completion:(id /* block */)arg2;
+ (id)currentUserStoriesFromFeedViewController:(id)arg1;
+ (id)currentUserStoriesFromTraySectionController:(id)arg1;
+ (id)currentUserStoriesFromViewModels:(id)arg1;
+ (id)trayViewModelsFromStoryTraySectionController:(id)arg1;
+ (BOOL)isStoryExpiredFromDate:(id)arg1;
+ (BOOL)isStoryViewersFetchableFromDate:(id)arg1;
+ (short)storyMediaTypeFromType:(unsigned long long)arg1;
+ (id)mediaPathWithoutExtensionForPK:(id)arg1;
+ (id)mediaPathForPK:(id)arg1 type:(short)arg2;
+ (id)thumbnailPathForPK:(id)arg1;
- (void)checkStoriesAndFetchViewersIfNeededWithToast:(BOOL)arg1 completion:(id /* block */)arg2;
- (void)handleCurrentUserStories:(id)arg1 showDownloadToast:(BOOL)arg2 completion:(id /* block */)arg3;
- (BOOL)isSaving;
- (void)setIsSaving:(BOOL)arg1;
- (BOOL)isFetchingViewers;
- (void)setIsFetchingViewers:(BOOL)arg1;

@end
