@interface RGInsta : NSObject

@property (strong, nonatomic) NSArray * excludedUsernames;
@property (strong, nonatomic) NSString * forceMarkStoryMediaPK;
@property (nonatomic) BOOL forceMoveToNextItemAfterMarkingStoryAsSeen;
@property (weak, nonatomic) IGMedia * isShowingMenuForStoryItem;
@property (nonatomic) BOOL forceMarkDirectMessagesAsSeen;
@property (strong, nonatomic) IGDirectVisualMessage * messageStoryToMarkAsSeen;
@property (weak, nonatomic) IGDirectThreadViewController * isShowingMenuForThreadCntroller;

{
    BOOL _forceMoveToNextItemAfterMarkingStoryAsSeen;
    BOOL _forceMarkDirectMessagesAsSeen;
    NSString * _forceMarkStoryMediaPK;
    IGMedia * _isShowingMenuForStoryItem;
    IGDirectVisualMessage * _messageStoryToMarkAsSeen;
    IGDirectThreadViewController * _isShowingMenuForThreadCntroller;
    NSArray * _excludedUsernames;
}

+ (id)shared;
+ (BOOL)isOwnerUsername:(id)arg1;
+ (BOOL)isOwnerUserMedia:(id)arg1;
+ (BOOL)isOwnerUser:(id)arg1;
+ (id)takenDateFromMedia:(id)arg1;
+ (id)pkFromUser:(id)arg1;
+ (id)userWithPK:(id)arg1;
+ (id)userFromCurrentSessionDirectCacheWithPK:(id)arg1;
+ (id)userFromPK:(id)arg1 inDirectCache:(id)arg2;
+ (id)userFromPK:(id)arg1 fromDirectCacheUpdatesApplicator:(id)arg2;
+ (id)userFromPK:(id)arg1 inUserMap:(id)arg2;
+ (BOOL)isCurrentUserPK:(id)arg1;
+ (BOOL)isCurrentUser:(id)arg1;
+ (id)currentUser;
+ (id)activeUserSessions;
+ (id)currentUserSession;
+ (id)currentUserActions;
+ (id)currentSessionChain;
+ (id)deviceID;
+ (id)loggedUsers;
+ (id)userFromProfileController:(id)arg1;
+ (id)findUserFromProfileControllerView:(id)arg1;
+ (id)URLFromStringOrURL:(id)arg1;
+ (id)thumbProfilePictureURLForUser:(id)arg1;
+ (id)thumbOrHDProfilePictureURLForUser:(id)arg1;
+ (id)thumbProfilePictureURLForUser:(id)arg1 fallbackToHD:(BOOL)arg2;
+ (id)HDProfilePictureURLForUser:(id)arg1;
+ (id)hdOrThumbnailProfilePictureURLForUser:(id)arg1;
+ (id)HDProfilePictureURLForUser:(id)arg1 fallbackToThumbnail:(BOOL)arg2;
+ (void)getOrFetchHDProfilePictureForUser:(id)arg1 completion:(id /* block */)arg2;
+ (void)playSuccessHapticNotification;
+ (void)playWarningHapticNotification;
+ (void)playErrorHapticNotification;
+ (void)playSelectionHaptic;
+ (void)playImpactOccuredFeedbackWithStyle:(long long)arg1;
+ (void)playMenuShownHaptic;
+ (void)playButtonTappedHaptic;
+ (id)userProfilePlaceholderImage;
+ (id)modifyUserAgent:(id)arg1 width:(long long)arg2 height:(long long)arg3 scale:(double)arg4;
+ (id)userFromDirectNotesUserViewModel:(id)arg1;
- (id)forceMarkStoryMediaPK;
- (void)setForceMarkStoryMediaPK:(id)arg1;
- (BOOL)forceMoveToNextItemAfterMarkingStoryAsSeen;
- (void)setForceMoveToNextItemAfterMarkingStoryAsSeen:(BOOL)arg1;
- (id)isShowingMenuForStoryItem;
- (void)setIsShowingMenuForStoryItem:(id)arg1;
- (BOOL)forceMarkDirectMessagesAsSeen;
- (void)setForceMarkDirectMessagesAsSeen:(BOOL)arg1;
- (id)messageStoryToMarkAsSeen;
- (void)setMessageStoryToMarkAsSeen:(id)arg1;
- (id)isShowingMenuForThreadCntroller;
- (void)setIsShowingMenuForThreadCntroller:(id)arg1;
- (id)excludedUsernames;
- (void)setExcludedUsernames:(id)arg1;
- (void).cxx_destruct;

@end
