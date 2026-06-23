#import <Foundation/Foundation.h>
#include <objc/NSObject.h>
#import <UIKit/UIKit.h>
#import <UserNotifications/UserNotifications.h>
#import "../modules/JGProgressHUD/JGProgressHUD.h"

#ifdef __cplusplus
#define _Bool bool
#endif

@interface NSURL ()
- (id)normalizedURL; // method provided by Instagram app
@end

@interface IGActionableConfirmationToastViewModel : NSObject {
    NSString *_text_annotatedTitleText;
    NSString *_text_annotatedSubtitleText;
}
@end

@interface IGActionableConfirmationToastPresenter : NSObject
- (void)showAlertWithViewModel:(id)model isAnimated:(_Bool)animated animationDuration:(double)duration presentationPriority:(long long)priority tapActionBlock:(id)tap presentedHandler:(id)presented dismissedHandler:(id)dismissed;
- (void)hideAlert;
@end

@interface IGRootViewController : UIViewController
- (IGActionableConfirmationToastPresenter *)toastPresenter;

- (void)addHandleLongPress; // new
- (void)handleLongPress:(UILongPressGestureRecognizer *)sender; // new
@end

@interface IGViewController : UIViewController
- (void)_superPresentViewController:(UIViewController *)viewController animated:(BOOL)animated completion:(id)completion;
@end

@interface IGMainFeedAppHeaderController : UIViewController
- (void)_superPresentViewController:(UIViewController *)viewController animated:(BOOL)animated completion:(id)completion; // new
- (void)sciAddFeedHeaderShortcutButton;
- (void)sciHeaderButtonTapped:(UIBarButtonItem *)sender;
@end

@interface IGShimmeringGridView : UIView
@end

@interface IGExploreGridViewController : IGViewController
@end

@interface UIImage ()
- (NSString *)ig_imageName;
@end

@interface IGProfileMenuSheetViewController :  IGViewController
@end

@interface IGTabBar: UIView
@end

@interface IGTabBarController : UIViewController
@end

@interface IGTableViewCell: UITableViewCell
- (id)initWithReuseIdentifier:(NSString *)identifier;
@end

@interface IGProfileSheetTableViewCell : IGTableViewCell
@end

@interface IGTallNavigationBarView : UIView
@end

@interface UIView (RCTViewUnmounting)
@property(retain, nonatomic) UIViewController *viewController;
- (UIView *)_rootView;
@end

@interface IGImageSpecifier : NSObject
@property(readonly, nonatomic) NSURL *url;
@end

@interface IGVideo : NSObject
- (id)sortedVideoURLsBySize; // Before Instagram v398
- (id)allVideoURLs; // After Instagram v398
@end

@interface IGPhoto : NSObject
- (id)imageURLForWidth:(CGFloat)width;
@end

@interface IGBaseMedia : NSObject
@property (retain, nonatomic) id explorePostInFeed;
@end

@interface IGMedia : IGBaseMedia
@property(readonly) IGVideo *video;
@property(readonly) IGPhoto *photo;
@property(readonly, nonatomic) NSArray *carouselMedia; // child media for carousel posts
@property(copy) NSString *code;                        // shortcode for permalink
@end

@interface IGPostItem : NSObject
@property(readonly) IGVideo *video;
@property(readonly) IGPhoto *photo;
@end

@interface IGPageMediaView : UIView
@property(readonly) NSMutableArray <IGPostItem *> *items;
- (IGPostItem *)currentMediaItem;
@end

@interface IGFeedItem : NSObject
@property long long likeCount;
@property(readonly) IGVideo *video;
@property(readonly) NSArray *carouselMedia; // array of IGMedia children for carousel posts
@property(copy) NSString *code;             // shortcode, e.g. "BqIH0b-Asyn"
- (BOOL)isSponsored;
- (BOOL)isSponsoredApp;
@end

// Direct Message photo model
@interface IGDirectPhoto : NSObject
- (NSURL *)imageURLForWidth:(CGFloat)width;
@end

// Direct Message video model
@interface IGDirectVideo : NSObject
- (NSArray *)allVideoURLs;
- (NSArray *)sortedVideoURLsBySize;
@end

// View models for DM media bubbles
@interface IGDirectPhotoMessageViewModel : NSObject
@property(readonly, nonatomic) IGDirectPhoto *photo;
@end

@interface IGDirectPhotoMessageBubbleViewModel : NSObject
@property(readonly, nonatomic) IGDirectPhotoMessageViewModel *messageViewModel;
@end

@interface IGDirectVideoMessageViewModel : NSObject
@property(readonly, nonatomic) IGDirectVideo *video;
@end

@interface IGDirectVideoMessageBubbleViewModel : NSObject
@property(readonly, nonatomic) IGDirectVideoMessageViewModel *messageViewModel;
@end

@interface IGImageView : UIImageView
@property(retain, nonatomic) IGImageSpecifier *imageSpecifier;
@end

@interface IGFeedItemPagePhotoCell : UICollectionViewCell
@property (nonatomic, strong) id post;
@property (nonatomic, strong) IGPostItem *pagePhotoPost;
@end

@interface IGProfilePicturePreviewViewController : UIViewController
{
    IGImageView *_profilePictureView;
}
@property (nonatomic, strong) JGProgressHUD *hud;
- (void)addHandleLongPress; // new
- (void)handleLongPress:(UILongPressGestureRecognizer *)sender; // new
@end

@interface IGFeedItemMediaCell : UICollectionViewCell
@property(retain, nonatomic) IGMedia *post;
- (UIImage *)mediaCellCurrentlyDisplayedImage;
- (id)mediaCellFeedItem;
@end

@interface IGFeedItemPhotoCell : IGFeedItemMediaCell
@end

@interface IGFeedItemPhotoCellConfiguration : NSObject
@end

@interface IGFeedPhotoView : UIView
@property (nonatomic, strong) id delegate;

- (void)addLongPressGestureRecognizer; // new
@end

@interface IGModernFeedVideoCell : UIView
- (id)mediaCellFeedItem;
- (void)addLongPressGestureRecognizer; // new
@end

@interface IGSundialViewerVideoCell : UIView
@property(readonly, nonatomic) IGMedia *video;

- (void)addLongPressGestureRecognizer; // new
- (void)sciDownloadReel; // new
@end

@interface IGSundialViewerPhotoView : UIView
- (void)addLongPressGestureRecognizer; // new
@end

@interface IGProfileBioView : UIView
- (void)sciHandleCopyBioLongPress:(UILongPressGestureRecognizer *)sender; // new
@end

@interface IGProfileHeaderView : UIView
- (void)sciHandleCopyProfileInfoLongPress:(UILongPressGestureRecognizer *)sender; // new
@end

@interface IGActivityStatusSetting : NSObject
- (BOOL)isEnabled;
- (void)setEnabled:(BOOL)enabled;
@end

@interface IGImageProgressView : UIView
@property(retain, nonatomic) IGImageSpecifier *imageSpecifier;
@end

@interface IGStatefulVideoPlayer : NSObject
@end

@interface IGStoryPhotoView : UIView
- (id)item;

- (void)addLongPressGestureRecognizer; // new
@end

@interface IGStoryFullscreenSectionController : NSObject
@property (nonatomic, strong, readwrite) IGMedia *currentStoryItem;
@end

@interface IGStoryVideoView : UIView
@property (nonatomic, weak, readwrite) IGStoryFullscreenSectionController *captionDelegate;

- (void)addLongPressGestureRecognizer; // new
@end

@interface IGStoryModernVideoView : UIView
@property (nonatomic, readonly) IGMedia *item;

- (void)addLongPressGestureRecognizer; // new
@end

@interface IGStoryFullscreenOverlayView : UIView
@property (nonatomic, weak, readwrite) id gestureDelegate;
- (id)gestureDelegate;
- (void)addLongPressGestureRecognizer; // new
@end

@interface IGDirectVisualMessageViewerController : UIViewController
@end

@interface IGDirectVisualMessageViewerViewModeAwareDataSource : NSObject
@end

@interface IGDirectVisualMessage : NSObject
- (id)rawVideo;
@end

@interface IGDirectThreadMetadata : NSObject
@property (readonly, copy, nonatomic) NSArray *users;
@end

@interface IGUser : NSObject
@property NSInteger followStatus;
@property(copy) NSString *username;
@property(copy) NSString *fullName;
@property(copy) NSString *pk;
@property(copy) NSString *biography;
@property BOOL followsCurrentUser;
@end

@interface IGUsernameLabel : UILabel
@end

@interface IGFollowController : NSObject 
@property IGUser *user;
@end

@interface IGDiscoverPeopleButtonGroupView : UIView
@property (nonatomic, strong) IGUser *user;
@end

@interface IGCoreTextView : UIView
@property(nonatomic, strong) NSString *text;
- (void)addHandleLongPress; // new
- (void)handleLongPress:(UILongPressGestureRecognizer *)sender; // new
@end

@interface IGUserSession : NSObject
@property (readonly, nonatomic) IGUser *user;
@end

@interface IGWindow : UIWindow
@property (nonatomic) __weak IGUserSession *userSession;
@end

@interface IGShakeWindow : UIWindow
@property (nonatomic) __weak IGUserSession *userSession;
@end

@interface IGStyledString : NSObject
@property (retain, nonatomic) NSMutableAttributedString *attributedString;
- (void)appendString:(id)arg1;
@end

@interface IGInstagramAppDelegate : NSObject <UIApplicationDelegate>
@end

@interface IGDirectInboxSearchAIAgentsPillsContainerCell : UIView
@end

@interface IGTapButton : UIButton
@end

@interface IGLabel : UILabel
@end

@interface IGLabelItemViewModel : NSObject
@end

@interface IGDirectInboxSuggestedThreadCellViewModel : NSObject
@end

@interface IGDirectInboxHeaderCellViewModel : NSObject
- (id)title;
@end

@interface IGSearchResultViewModel : NSObject
- (id)title;
- (NSUInteger)itemType;
@end

@interface IGDirectShareRecipient : NSObject
- (NSString *)threadName;
- (NSString *)threadId;      // same thread ID used by IGDirectThread
- (BOOL)isBroadcastChannel;
@end

@interface IGDirectRecipientCellViewModel : NSObject
- (IGDirectShareRecipient *)recipient;
- (NSInteger)sectionType;
@end

@interface IGDirectInboxSearchAIAgentsSuggestedPromptRowCell : UIView
@end

@interface IGDSSegmentedPillBarView : UIView
- (id)delegate;
@end

@interface IGImageWithAccessoryButton : IGTapButton
- (void)addLongPressGestureRecognizer; // new
- (void)handleLongPress:(UILongPressGestureRecognizer *)gr; // new
@end

@interface IGHomeFeedHeaderView : UIView
@end

@interface IGHomeFeedHeaderViewController
- (void)headerDidLongPressLogo:(id)arg1;
@end

@interface IGSearchBarDonutButton : UIView
@end

@interface IGAnimatablePlaceholderTextField : UITextField
@end

@interface IGDirectCommandSystemViewModel : NSObject
- (id)row;
@end

@interface IGDirectCommandSystemRow : NSObject
@end

@interface IGDirectCommandSystemResult : NSObject
- (id)title;
- (id)commandString;
@end

@interface IGGrowingTextView : UIView
- (id)placeholderText;
- (void)setPlaceholderText:(id)arg1;
@end

@interface IGUnifiedVideoCollectionView : UIScrollView
@end

@interface IGBadgedNavigationButton : UIView
- (void)addLongPressGestureRecognizer; // new
@end

@interface IGSearchBar : UIView
- (NSObject *)sanitizePlaceholderForConfig:(NSObject *)config; // new
@end

@interface IGSearchBarConfig : NSObject
@end

@interface IGDirectComposer : UIView
- (NSObject *)patchConfig:(NSObject *)config; // new
@end

@interface IGDirectComposerConfig : NSObject
@end

@interface IGAnimatablePlaceholderTextFieldContainer : UIView
@end

@interface IGDirectInboxConfig : NSObject
@end

@interface IGDirectMediaPickerConfig : NSObject
@end

@interface IGDirectMediaPickerGalleryConfig : NSObject
@end

@interface IGStoryEyedropperToggleButton : UIControl
@property (nonatomic, strong, readwrite) UIColor *color;

- (void)setPushedDown:(BOOL)pushedDown;

- (void)addLongPressGestureRecognizer; // new
@end

@interface IGStoryTextEntryViewController : UIViewController
- (void)textViewControllerDidUpdateWithColor:(id)color colorSource:(NSInteger)source;
@end

@interface IGStoryColorPaletteView : UIView
@end

@interface IGProfilePictureImageView : UIView
@property (nonatomic, readonly) IGUser *userGQL;

- (void)addLongPressGestureRecognizer; // new
@end

@interface IGImageRequest : NSObject
- (id)url;
@end

@interface IGDiscoveryGridItem : NSObject
- (id)model;
@end

@interface IGStoryTextEntryControlsOverlayView : UIView

@property (readonly, nonatomic) NSMutableArray *animationTypes;
@property (readonly, nonatomic) NSMutableArray *effectTypes;

- (void)reloadData;

@end

@interface _TtC27IGGalleryDestinationToolbar31IGGalleryDestinationToolbarView : UIView
@property(nonatomic, copy, readwrite) NSArray *tools;
@end

@interface IGSundialViewerVerticalUFI : UIView
- (void)_didTapLikeButton:(id)arg1;
- (void)_didTapRepostButton:(id)arg1;
@end

@interface IGMainAppSurfaceIntent : NSObject
- (id)tabStringFromSurfaceIntent;
@end

@interface IGSundialFeedViewController : UIViewController
- (void)refreshControlDidEndFinishLoadingAnimation:(id)arg1;
@end

@interface IGRefreshControl : UIControl
@end

@interface IGDirectThreadViewDrawingViewController : UIViewController
- (void)drawingControls:controls didSelectColor:color;
@end

@interface IGSundialViewerNavigationBarOld : UIView
@end

@interface IGFeedItemUFICell : UIView
- (void)UFIButtonBarDidTapOnRepost:(id)arg1;
@end

@interface IGNotesCreationFeatureSupportModel : NSObject
@end

@interface IGNotesCustomThemeCreationModel : NSObject
+ (id)defaultModelForExpressiveEmojiType:(id)arg1;
@end

@interface IGDirectNotesComposerViewController : UIViewController
- (void)notesBubbleEditorViewControllerDidUpdateWithCustomThemeCreationModel:(id)model;
@end

@interface _TtC26IGNotesBubbleCreationSwift41IGDirectNotesBubbleEditorColorPaletteView : UIView
@property (nonatomic, copy) UIColor *backgroundColor; // new
@property (nonatomic, copy) UIColor *textColor; // new
@property (nonatomic, copy) NSString *emojiText; // new

- (void)presentColorPicker:(NSString *)target; // new
- (void)applySCICustomTheme:(NSString *)target; // new
@end

@interface _TtC26IGNotesBubbleCreationSwift39IGDirectNotesBubbleEditorViewController : UIViewController
@property (nonatomic) IGDirectNotesComposerViewController *delegate;
@end

@interface IGDSBottomButtonsView : UIView
- (void)setPrimaryButtonEnabled:(BOOL)enabled;
- (void)setSecondaryButtonEnabled:(BOOL)enabled;
@end

@interface IGStoryTrayViewModel : NSObject
@property (nonatomic, readonly) NSString *pk;
@property (nonatomic, readonly) BOOL isUnseenNux;
@end

@interface _TtC32IGSundialOrganicCTAContainerView32IGSundialOrganicCTAContainerView : UIView
@end

@interface IGCommentThreadViewController : UIViewController
@end

@interface IGSeeAllItemConfiguration : NSObject
@property (readonly, nonatomic) long long destination;
@end

@interface IGDSMenuItem : NSObject
@end

@class IGDirectThread;
@interface IGDirectThreadViewController : UIViewController
- (void)markLastMessageAsSeen;
@property (nonatomic, strong, readonly) IGDirectThread *thread;
@property (nonatomic, copy, readonly) NSString *threadId;
@end

@interface IGTabBarButton : UIButton
- (void)addHandleLongPress; // new
@end

@interface IGStoryFullscreenDefaultFooterView : NSObject
@end

@interface IGDirectThreadThemePickerOption : NSObject
@end

@interface IGCreationActionBarButton : UIButton
@end

@interface IGCreationActionBarLabeledButton : NSObject
@property (readonly, nonatomic) IGCreationActionBarButton *button;
@end



/////////////////////////////////////////////////////////////////////////////



static BOOL is_iPad() {
    if ([(NSString *)[UIDevice currentDevice].model hasPrefix:@"iPad"]) {
        return YES;
    }
    return NO;
}



/////////////////////////////////////////////////////////////////////////////



static UIViewController * _Nullable _topMostController(UIViewController * _Nonnull cont) {
    UIViewController *topController = cont;
    while (topController.presentedViewController) {
        topController = topController.presentedViewController;
    }
    if ([topController isKindOfClass:[UINavigationController class]]) {
        UIViewController *visible = ((UINavigationController *)topController).visibleViewController;
        if (visible) {
            topController = visible;
        }
    }
    return (topController != cont ? topController : nil);
}
static UIViewController * _Nonnull topMostController() {
    UIViewController *topController = [UIApplication sharedApplication].keyWindow.rootViewController;
    UIViewController *next = nil;
    while ((next = _topMostController(topController)) != nil) {
        topController = next;
    }
    return topController;
}

// ── SCIFLEX ─────────────────────────────────────────────────────────────────
@interface SCIFLEXManager : NSObject
+ (instancetype)sharedManager;
- (void)showExplorer;
- (void)hideExplorer;
- (void)toggleExplorer;
@end

// ─────────────────────────────────────────────────────────────────────────────

// ─── Hidden Chats feature ───────────────────────────────────────────────────

// DM inbox data source — provides thread items for the main inbox list
@interface IGDirectInboxDataSource : NSObject
- (NSArray *)inboxThreadItems;
- (NSInteger)numberOfInboxThreadItems;
@end

// Archived inbox data source
@interface IGDirectArchivedInboxDataSource : NSObject
- (NSArray *)inboxThreadItems;
@end

// Search data source inside DMs
@interface IGDirectInboxSearchDataSource : NSObject
- (NSArray *)threadResults;
@end

// The main DM inbox view controller (has UISearchBarDelegate)
@interface IGDirectInboxViewController : UIViewController <UISearchBarDelegate>
- (UICollectionView *)collectionView;
- (UITableView *)tableView;
@end

// Individual inbox collection view cell (long-press target)
@interface IGDirectInboxCollectionViewCell : UICollectionViewCell
- (id)viewModel;
- (id)thread;
@end

// A single DM thread object — provides threadId
@interface IGDirectThread : NSObject
- (NSString *)threadId;
- (NSString *)title;         // group thread title (non-nil for named group chats)
- (NSString *)threadName;    // alias used in some IG versions
@end

// Notification manager — handles willPresent callbacks
@interface IGNotificationManager : NSObject
@end

// ─── Feed / comments ───────────────────────────────────────────────────────────
@interface IGCommentTableViewCell : UITableViewCell
@end

@interface IGCommentView : UIView
@end

@interface IGCommentGifStickerView : UIView
@end

@interface IGCommentAnimatedStickerView : UIView
@end

// IG421: IGFeedItemHeaderView + setTimestampText: are gone; IGFeedItemHeader is the live class
@interface IGFeedItemHeaderViewModel : NSObject
@property (readonly, nonatomic) NSDate *takenAt;
@end

@interface IGFeedItemHeader : UIView
@property (readonly, nonatomic) IGFeedItemHeaderViewModel *viewModel;
@end

// IG421: IGTimeLabel is gone
@interface IGFeedItemHeaderView : UIView
- (void)setTimestampText:(NSString *)timestamp;
@end

@interface IGTimeLabel : UILabel
- (void)setTimestamp:(NSNumber *)ts;
@end

@interface IGMainFeedViewController : UIViewController
@end


// ─── DM audio / animated media ───────────────────────────────────────────────
@interface IGDirectVoiceMessageBubbleView : UIView
- (void)sciDMAudioLongPress:(UILongPressGestureRecognizer *)sender; // new
@end

@interface IGDirectAudioMessageBubbleView : UIView
- (void)sciDMAudioLongPress:(UILongPressGestureRecognizer *)sender; // new
@end

@interface IGDirectAnimatedMediaBubbleView : UIView
- (void)sciHandleGifLongPress:(UILongPressGestureRecognizer *)sender; // new
@end

@interface IGDirectGiphyMessageBubbleView : UIView
- (void)sciHandleGifLongPress:(UILongPressGestureRecognizer *)sender; // new
@end

// ─── Reels ─────────────────────────────────────────────────────────────────────
@interface IGLockedReelViewController : UIViewController
@end

@interface IGAgeGateViewController : UIViewController
@end

@interface IGSensitiveContentInterstitialViewController : UIViewController
@end

@interface IGReelItemViewModel : NSObject
- (BOOL)isLocked;
- (BOOL)isAgeGated;
@end

// ─── Story viewers ─────────────────────────────────────────────────────────────
@interface IGStoryViewersViewController : UIViewController
@end

@interface IGArchiveStoryViewersViewController : UIViewController
@end

@interface IGReelViewersViewController : UIViewController
@end

@interface IGStoryViewersListViewController : NSObject
@end

@interface IGStoryViewerViewModel : NSObject
- (void)markStorySeen:(id)story;
@end

// ─── DM share sheet ────────────────────────────────────────────────────────────
@interface IGDirectShareSheetViewController : UIViewController
@end



// ─── DM message section controllers ─────────────────────────────────────────
@interface IGDirectTextMessageSectionController : NSObject
- (NSArray *)menuItems;
@end

// ─── DM inbox context menu (builds the long-press popup in DM list) ──────────
@interface IGDirectInboxContextMenuCoordinator : NSObject
- (UIContextMenuConfiguration *)networkingCoordinator_contextMenuConfigurationForThreadCellAtIndexPath:(NSIndexPath *)indexPath;
@end

// ─── IGListKit adapter ────────────────────────────────────────────────────────
@interface IGListAdapter : NSObject
- (nullable id)objectAtSection:(NSInteger)section;
// UICollectionViewDelegate context menu methods (IGListAdapter IS the cv delegate)
- (UIContextMenuConfiguration *)collectionView:(UICollectionView *)collectionView
    contextMenuConfigurationForItemsAtIndexPaths:(NSArray<NSIndexPath *> *)indexPaths
    point:(CGPoint)point;
- (UIContextMenuConfiguration *)collectionView:(UICollectionView *)collectionView
    contextMenuConfigurationForItemAtIndexPath:(NSIndexPath *)indexPath
    point:(CGPoint)point;
@end
