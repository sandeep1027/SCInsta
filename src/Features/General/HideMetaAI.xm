#import "../../Utils.h"
#import "../../InstagramHeaders.h"
#import "SCIShareBlocklistManager.h"
#import <objc/runtime.h>

// Direct

// Meta AI button functionality on direct search bar
%hook IGDirectInboxViewController
- (void)searchBarMetaAIButtonTappedOnSearchBar:(id)arg1 {
    if ([SCIUtils getBoolPref:@"hide_meta_ai"])
{
        NSLog(@"[SCInsta] Hiding meta ai: direct search bar functionality");

        return;
    }
    
    return %orig;
}
%end

// AI agents in direct new message view
%hook IGDirectRecipientGenAIBotsResult
- (id)initWithGenAIBots:(id)arg1 lastFetchedTimestamp:(id)arg2 {
    if ([SCIUtils getBoolPref:@"hide_meta_ai"])
{
        NSLog(@"[SCInsta] Hiding meta ai: direct recipient ai agents");

        return nil;
    }
    
    return %orig;
}
%end

// Meta AI in message composer
%hook IGDirectCommandSystemListViewController
- (id)objectsForListAdapter:(id)arg1 {
    NSArray *originalObjs = %orig();
    NSMutableArray *filteredObjs = [NSMutableArray arrayWithCapacity:[originalObjs count]];

    for (id obj in originalObjs) {
        BOOL shouldHide = NO;

        if ([SCIUtils getBoolPref:@"hide_meta_ai"]) {

            if ([obj isKindOfClass:%c(IGDirectCommandSystemViewModel)]) {
                IGDirectCommandSystemViewModel *typedObj = (IGDirectCommandSystemViewModel *)obj;
                IGDirectCommandSystemRow *cmdSystemRow = (IGDirectCommandSystemRow *)[typedObj row];

                IGDirectCommandSystemResult *_commandResult_command = MSHookIvar<IGDirectCommandSystemResult *>(cmdSystemRow, "_commandResult_command");

                if (_commandResult_command != nil) {
                    
                    // Meta AI
                    if ([[_commandResult_command title] isEqualToString:@"Meta AI"]) {
                        NSLog(@"[SCInsta] Hiding meta ai: direct message composer suggestion");

                        shouldHide = YES;
                    }

                    // Meta AI (Imagine)
                    else if ([[_commandResult_command commandString] hasPrefix:@"/imagine"]) {
                        NSLog(@"[SCInsta] Hiding meta ai: direct message composer /imagine suggestion");

                        shouldHide = YES;
                    }
                    
                }
            }
            
        }

        // Populate new objs array
        if (!shouldHide) {
            [filteredObjs addObject:obj];
        }
    }

    return [filteredObjs copy];
}
%end

// (IGDirectInboxNavigationHeaderView is gone in IG421; AI chat entrypoint hiding via
//  IGDirectInboxViewController.viewDidLoad config is handled by the hook above)

// Meta AI "imagine" in media picker
%hook IGDirectMediaPickerViewController
- (id)initWithUserSession:(id)arg1
                   config:(IGDirectMediaPickerConfig *)config
             capabilities:(id)arg3
           threadMetadata:(id)arg4
            messageSender:(id)arg5
    threadAnalyticsLogger:(id)arg6
     multimodalPerfLogger:(id)arg7
     localSendSpeedLogger:(id)arg8
   sendAttributionFactory:(id)arg9 
{
    if ([SCIUtils getBoolPref:@"hide_meta_ai"]) {
        NSLog(@"[SCInsta] Hiding meta ai: imagine tile in media picker");

        @try {
            IGDirectMediaPickerGalleryConfig *galleryConfig = [config valueForKey:@"galleryConfig"];

            [galleryConfig setValue:0 forKey:@"isImagineEntryPointEnabled"];
        }
        @catch (NSException *exception) {
            NSLog(@"[SCInsta] WARNING: %@\n\nFull object: %@", exception.reason, config);
        }
    }

    return %orig(arg1, [config copy], arg3, arg4, arg5, arg6, arg7, arg8, arg9);
}
%end

// Write with meta ai in message composer
%hook IGDirectComposer
- (id)initWithLayoutSpecProvider:(id)arg1
        userLauncherSetProviding:(id)arg2
                          config:(IGDirectComposerConfig *)config
                           style:(id)arg4
                            text:(id)arg5
{
    return %orig(arg1, arg2, [self patchConfig:config], arg4, arg5);
}

- (id)initWithLayoutSpecProvider:(id)arg1
        userLauncherSetProviding:(id)arg2
                          config:(IGDirectComposerConfig *)config
                           style:(id)arg4
                            text:(id)arg5
           shouldUpdateModeLater:(BOOL)arg6
{
    return %orig(arg1, arg2, [self patchConfig:config], arg4, arg5, arg6);
}

- (void)setConfig:(IGDirectComposerConfig *)config {
    %orig([self patchConfig:config]);

    return;
}

%new - (IGDirectComposerConfig *)patchConfig:(IGDirectComposerConfig *)config {
    if ([SCIUtils getBoolPref:@"hide_meta_ai"]) {

        NSLog(@"[SCInsta] Hiding meta ai: reconfiguring direct composer");

        // writeWithAIEnabled
        @try {
            [config setValue:0 forKey:@"writeWithAIEnabled"];
        }
        @catch (NSException *exception) {
            NSLog(@"[SCInsta] WARNING: %@\n\nFull object: %@", exception.reason, config);
        }

    }

    return [config copy];
}
%end

// Direct sticker tray picker view
%hook IGStickerTrayListAdapterDataSource
- (id)objectsForListAdapter:(id)arg1 {
    NSArray *originalObjs = %orig();
    NSMutableArray *filteredObjs = [NSMutableArray arrayWithCapacity:[originalObjs count]];

    for (id obj in originalObjs) {
        BOOL shouldHide = NO;

        if ([SCIUtils getBoolPref:@"hide_meta_ai"]) {

            if ([obj isKindOfClass:%c(IGDirectUnifiedComposerAIStickerModel)]) {
                NSLog(@"[SCInsta] Hiding meta ai: AI stickers option in sticker view");
                
                shouldHide = YES;
            }
            
        }

        // Populate new objs array
        if (!shouldHide) {
            [filteredObjs addObject:obj];
        }
    }

    return [filteredObjs copy];
}
%end

// Long press menu on messages
// Demangled name: IGDirectMessageMenuConfiguration.IGDirectMessageMenuConfiguration
%hook _TtC32IGDirectMessageMenuConfiguration32IGDirectMessageMenuConfiguration
+ (id)menuConfigurationWithEligibleOptions:(id)options
                          messageViewModel:(id)arg2
                               contentType:(id)arg3
                                 isSticker:(_Bool)arg4
                            isMusicSticker:(_Bool)arg5
                          directNuxManager:(id)arg6
                       sessionUserDefaults:(id)arg7
                               launcherSet:(id)arg8
                               userSession:(id)arg9
                                tapHandler:(id)arg10
{
    // 31: Restyle
    // 41: Make AI image
    NSPredicate *predicate = [NSPredicate predicateWithFormat:@"NOT (SELF IN %@)", @[ @(31), @(41) ]];
    NSArray *newOptions = [options filteredArrayUsingPredicate:predicate];

    return %orig([newOptions copy], arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10);
}
%end

// Expanded in-chat photo UI
// Demangled name: IGDirectAggregatedMediaViewerComponentsSwift.IGDirectAggregatedMediaViewerViewControllerTitleViewModelObject
%hook _TtC44IGDirectAggregatedMediaViewerComponentsSwift63IGDirectAggregatedMediaViewerViewControllerTitleViewModelObject
- (id)initWithAuthorProfileImage:(id)arg1
                  authorUsername:(id)arg2
                      canForward:(_Bool)arg3
                         canSave:(_Bool)arg4
                   canAddToStory:(_Bool)arg5
                canShowAIRestyle:(_Bool)arg6
                       canUnsend:(_Bool)arg7
                       canReport:(_Bool)arg8
                   displayConfig:(id)arg9
                       isPending:(_Bool)arg10
             isMoreMenuListStyle:(_Bool)arg11
             senderIsCurrentUser:(_Bool)arg12
             shouldHideInfoViews:(_Bool)arg13
                        subtitle:(id)arg14
                      entryPoint:(long long)arg15
                    canTapAuthor:(_Bool)arg16
{
    BOOL showAiRestyle = [SCIUtils getBoolPref:@"hide_meta_ai"] ? false : arg6;

    return %orig(arg1, arg2, arg3, arg4, arg5, showAiRestyle, arg7, arg8, arg9, arg10, arg11, arg12, arg13, arg14, arg15, arg16);
}
%end

// AI generated DM channel themes
%hook IGDirectThreadThemePickerViewController
- (id)objectsForListAdapter:(id)arg1 {
    NSArray *originalObjs = %orig();
    NSMutableArray *filteredObjs = [NSMutableArray arrayWithCapacity:[originalObjs count]];

    for (id obj in originalObjs) {
        BOOL shouldHide = NO;

        if ([SCIUtils getBoolPref:@"hide_meta_ai"]) {

            if (
                [obj isKindOfClass:%c(IGDirectThreadThemePickerOption)]
                && [[obj valueForKey:@"themeId"] isEqualToString:@"direct_ai_theme_creation"]
            ) {
                NSLog(@"[SCInsta] Hiding meta ai: AI generated DM channel themes");
                
                shouldHide = YES;
            }
            
        }

        // Populate new objs array
        if (!shouldHide) {
            [filteredObjs addObject:obj];
        }
    }

    return [filteredObjs copy];
}
%end

// "Click to summarize" pill under DM navigation bar
%hook IGDirectThreadViewMetaAISummaryFeatureController
- (id)initWithUserSession:(id)arg1 mutableStateProvider:(id)arg2 threadViewControllerFeatureDelegate:(id)arg3 presentingViewController:(id)arg4 {
    return nil;
}
%end

/////////////////////////////////////////////////////////////////////////////

// Explore

// Meta AI explore search summary
%hook IGDiscoveryListKitGQLDataSource
- (id)objectsForListAdapter:(id)arg1 {
    NSArray *originalObjs = %orig();
    NSMutableArray *filteredObjs = [NSMutableArray arrayWithCapacity:[originalObjs count]];

    for (id obj in originalObjs) {
        BOOL shouldHide = NO;

        // Meta AI summary
        if ([obj isKindOfClass:%c(IGSearchMetaAIHCMModel)]) {
            
            if ([SCIUtils getBoolPref:@"hide_meta_ai"]) {
                NSLog(@"[SCInsta] Hiding explore meta ai search summary");

                shouldHide = YES;
            }

        }

        // Populate new objs array
        if (!shouldHide) {
            [filteredObjs addObject:obj];
        }

    }

    return [filteredObjs copy];
}
%end

// Meta AI search bar ring button
%hook IGSearchBarDonutButton
- (void)didMoveToWindow {
    %orig;

    if ([SCIUtils getBoolPref:@"hide_meta_ai"]) {
        [self removeFromSuperview];
    }
}
%end

/////////////////////////////////////////////////////////////////////////////

// Reels/Sundial

// Suggested AI searches in comment section
// (IGCommentThreadAICarousel is gone in IG421; the Swift version below handles it)

%hook _TtC34IGCommentThreadAICarouselPillSwift30IGCommentThreadAICarouselSwift
- (id)initWithLauncherSet:(id)arg1 hasSearchPrefix:(BOOL)arg2 {
    if ([SCIUtils getBoolPref:@"hide_meta_ai"]) {
        NSLog(@"[SCInsta] Hiding meta ai: suggested ai searches comment carousel");

        return nil;
    }

    return %orig;
}
%end

/////////////////////////////////////////////////////////////////////////////

// Story

// AI images "add to story" suggestion
// Demangled name: IGGalleryDestinationToolbar.IGGalleryDestinationToolbarView
%hook _TtC27IGGalleryDestinationToolbar31IGGalleryDestinationToolbarView
- (void)setTools:(id)tools {
    NSArray *newTools = [tools copy];

    NSLog(@"[SCInsta] Hiding meta ai: ai images add to story suggestion");

    if ([SCIUtils getBoolPref:@"hide_meta_ai"]) {
        NSPredicate *predicate = [NSPredicate predicateWithFormat:@"NOT (SELF IN %@)", @[ @(10), @(11) ]];
        newTools = [tools filteredArrayUsingPredicate:predicate];
    }

    %orig(newTools);

    return;
}
%end

// AI generated fonts in text entry
%hook IGCreationTextToolView
- (id)initWithMenuConfiguration:(unsigned long long)configuration userSession:(id)session creationEntryPoint:(long long)point isAIFontsEnabled:(_Bool)enabled genAINuxManager:(id)manager showFontBadge:(_Bool)badge {
    return %orig(configuration, session, point, [SCIUtils getBoolPref:@"hide_meta_ai"] ? false : enabled, manager, badge);
}
%end

// Text rewrite in text entry
%hook IGStoryTextMentionLocationPickerView
- (id)initWithIsTextRewriteEnabled:(_Bool)arg1
             isImageRewriteEnabled:(_Bool)arg2
      isStackedToolSelectorEnabled:(_Bool)arg3
          isMentionLocationVisible:(_Bool)arg4
           isEnabledForFeedCaption:(_Bool)arg5
                  isFeedEntryPoint:(_Bool)arg6
{
    _Bool isTextRewriteEnabled = [SCIUtils getBoolPref:@"hide_meta_ai"] ? false : arg1;
    _Bool isImageRewriteEnabled = [SCIUtils getBoolPref:@"hide_meta_ai"] ? false : arg2;

    return %orig(isTextRewriteEnabled, isImageRewriteEnabled, arg3, arg4, arg5, arg6);
}
%end

// "Imagine background" in story editor vertical action bar
%hook _TtC17IGCreationOSSwift19IGCreationHeaderBar
- (void)setButtons:(id)buttons maxItems:(NSInteger)max {
    NSArray *filteredObjs = buttons;

    if ([SCIUtils getBoolPref:@"hide_meta_ai"]) {
        filteredObjs = [filteredObjs filteredArrayUsingPredicate:
            [NSPredicate predicateWithBlock:^BOOL(IGCreationActionBarLabeledButton *obj, NSDictionary *bindings) {

                return !(
                    obj.button
                    && [((IGCreationActionBarButton *)obj.button).accessibilityIdentifier isEqualToString:@"contextual-background"]
                );
                
            }]
        ];
    }

    %orig(filteredObjs, max);
}
%end

/////////////////////////////////////////////////////////////////////////////

// Other

// Meta AI-branded search bars
%hook IGSearchBar
- (id)initWithConfig:(IGSearchBarConfig *)config {
    return %orig([self sanitizePlaceholderForConfig:config]);
}

- (id)initWithConfig:(IGSearchBarConfig *)config userSession:(id)arg2 {
    return %orig([self sanitizePlaceholderForConfig:config], arg2);
}

- (void)setConfig:(IGSearchBarConfig *)config {
    %orig([self sanitizePlaceholderForConfig:config]);

    return;
}

%new - (IGSearchBarConfig *)sanitizePlaceholderForConfig:(IGSearchBarConfig *)config {
    if ([SCIUtils getBoolPref:@"hide_meta_ai"]) {

        NSLog(@"[SCInsta] Hiding meta ai: reconfiguring search bar");

        NSString *placeholder = [config valueForKey:@"placeholder"];

        if ([placeholder containsString:@"Meta AI"]) {

            // placeholder
            @try {
                [config setValue:@"Search" forKey:@"placeholder"];
            }
            @catch (NSException *exception) {
                NSLog(@"[SCInsta] WARNING: %@\n\nFull object: %@", exception.reason, config);
            }

            // shouldAnimatePlaceholder
            @try {
                [config setValue:0 forKey:@"shouldAnimatePlaceholder"];
            }
            @catch (NSException *exception) {
                NSLog(@"[SCInsta] WARNING: %@\n\nFull object: %@", exception.reason, config);
            }

            NSLog(@"[SCInsta] Changed search bar placeholder from: \"%@\" to \"%@\"", placeholder, [config valueForKey:@"placeholder"]);

            // leftIconStyle
            @try {
                [config setValue:0 forKey:@"leftIconStyle"];
            }
            @catch (NSException *exception) {
                NSLog(@"[SCInsta] WARNING: %@\n\nFull object: %@", exception.reason, config);
            }

            // rightButtonStyle
            @try {
                [config setValue:0 forKey:@"rightButtonStyle"];
            }
            @catch (NSException *exception) {
                NSLog(@"[SCInsta] WARNING: %@\n\nFull object: %@", exception.reason, config);
            }

        }

    }

    return [config copy];
}
%end

// Themed in-app buttons
%hook IGTapButton
- (void)didMoveToWindow {
    %orig;

    if ([SCIUtils getBoolPref:@"hide_meta_ai"]) {

        // Hide buttons that are associated with meta ai
        if ([self.accessibilityIdentifier containsString:@"meta_ai"]) {
            NSLog(@"[SCInsta] Hiding meta ai: meta ai associated button");

            [self removeFromSuperview];
        }

    }
}
%end

// Home feed meta ai button
// IG424: IGFloatingActionButton class is gone. The Meta AI bubble button in the
// home feed is now an IGTapButton with accessibilityIdentifier containing "meta_ai".
// That is already handled by the IGTapButton hook below. Nothing to do here.

// Helper: extract username from any share/recipient view model object
static NSString *sciUsernameFromShareObject(id obj) {
    if (!obj) return nil;

    // Direct string keypaths (covers IGUser, IGUserFragment, etc.)
    static NSArray *_kpaths;
    if (!_kpaths) {
        _kpaths = @[
            @"username",
            @"_username",
            @"user.username",
            @"recipient.username",
            @"recipient.user.username",
            @"thread.username",
            @"viewModel.recipient.users",             // IGDirectRecipientCellViewModel → recipient → users
            @"recipient.users",                       // IGDirectRecipientCellViewModel.recipient.users
            @"users",                                 // IGDirectShareRecipient.users direct
            @"entity.directRecipient_recipient.users", // IGDirectQuickSendCellViewModel → entity → recipient → users
        ];
    }
    for (NSString *kp in _kpaths) {
        @try {
            id val = [obj valueForKeyPath:kp];
            if ([val isKindOfClass:[NSString class]] && ((NSString *)val).length) {
                return (NSString *)val;
            }
            // If the keypath resolved to an array (e.g. recipient.users), grab the first user's username
            if ([val isKindOfClass:[NSArray class]]) {
                NSArray *arr = (NSArray *)val;
                if (arr.count > 0) {
                    @try {
                        id uname = [arr.firstObject valueForKey:@"username"];
                        if ([uname isKindOfClass:[NSString class]] && ((NSString *)uname).length)
                            return (NSString *)uname;
                    } @catch (...) {}
                }
            }
        } @catch (...) {}
    }
    return nil;
}

// Share menu recipients (DM inbox send / forward)
%hook IGDirectRecipientListViewController
- (id)objectsForListAdapter:(id)arg1 {
    NSArray *originalObjs = %orig();
    NSMutableArray *filteredObjs = [NSMutableArray arrayWithCapacity:[originalObjs count]];

    for (id obj in originalObjs) {
        BOOL shouldHide = NO;

        if ([obj isKindOfClass:%c(IGDirectRecipientCellViewModel)]) {
            id recipient = [obj recipient];

            // Meta AI
            if ([SCIUtils getBoolPref:@"hide_meta_ai"]) {
                if ([[recipient threadName] isEqualToString:@"Meta AI"]) {
                    NSLog(@"[SCInsta] Hiding meta ai suggested as recipient (share menu)");
                    shouldHide = YES;
                }
            }

            // Share recipient blocklist
            // Call helper with the view model obj (not just recipient) so the "recipient.users"
            // keypath resolves correctly through IGDirectRecipientCellViewModel → IGDirectShareRecipient.users.
            if (!shouldHide && [SCIUtils getBoolPref:@"hide_share_recipients"]) {
                NSString *username = sciUsernameFromShareObject(obj);
                if (!username.length) username = sciUsernameFromShareObject(recipient);
                if (username.length && [[SCIShareBlocklistManager shared] isUsernameBlocked:username]) {
                    NSLog(@"[SCInsta] Hiding blocked share recipient: %@", username);
                    shouldHide = YES;
                }
            }
        }

        // Populate new objs array
        if (!shouldHide) {
            [filteredObjs addObject:obj];
        }

    }

    return [filteredObjs copy];
}
%end

// Share menu recipients — reel / post supershar "Suggested" row
// The supershar uses IGDirectSupershareV3RecipientCellSectionController (Swift-mangled class)
// to show each suggested recipient as a bubble. We filter by zeroing numberOfItems for blocked users.
static const void *kSCISupershareBlockedKey  = &kSCISupershareBlockedKey;
static const void *kSCISupershareUsernameKey = &kSCISupershareUsernameKey;

// Extract username from a supershar cell (IGDirectSupershareV3Cell).
// Path: cell.recipientCellViewModel.recipient.users[0].username
static NSString *sciUsernameFromSupershareCell(id cell) {
    @try {
        id vm        = [cell valueForKey:@"recipientCellViewModel"];
        id recipient = [vm   valueForKey:@"recipient"];
        NSArray *users = [recipient valueForKey:@"users"];
        if ([users isKindOfClass:[NSArray class]] && users.count == 1) {
            id uname = [users.firstObject valueForKey:@"username"];
            if ([uname isKindOfClass:[NSString class]] && ((NSString *)uname).length)
                return (NSString *)uname;
        }
        // Fall back to generic helper (covers 1:1 DM paths on the view model)
        NSString *fallback = sciUsernameFromShareObject(vm);
        return fallback ?: sciUsernameFromShareObject(recipient);
    } @catch (...) {}
    return nil;
}

// Demangled: IGDirectSupershareSwiftV3.IGDirectSupershareV3RecipientCellSectionController
%hook _TtC25IGDirectSupershareSwiftV350IGDirectSupershareV3RecipientCellSectionController

- (void)didUpdateToObject:(id)object {
    %orig;

    // Store username for the long-press handler to read later.
    // object = IGDirectRecipientCellViewModel; try it directly and via its recipient path.
    NSString *username = sciUsernameFromShareObject(object);
    if (!username) {
        @try {
            id recipient = [object valueForKey:@"recipient"];
            username = sciUsernameFromShareObject(recipient);
        } @catch (...) {}
    }
    if (!username) username = sciUsernameFromShareObject(self);
    if (username)
        objc_setAssociatedObject(self, kSCISupershareUsernameKey, username, OBJC_ASSOCIATION_COPY_NONATOMIC);

    if (![SCIUtils getBoolPref:@"hide_share_recipients"]) {
        objc_setAssociatedObject(self, kSCISupershareBlockedKey, @NO, OBJC_ASSOCIATION_RETAIN_NONATOMIC);
        return;
    }

    BOOL blocked = username.length && [[SCIShareBlocklistManager shared] isUsernameBlocked:username];
    if (blocked) NSLog(@"[SCInsta] Hiding blocked supershar recipient: %@", username);
    objc_setAssociatedObject(self, kSCISupershareBlockedKey, @(blocked), OBJC_ASSOCIATION_RETAIN_NONATOMIC);
}

- (NSInteger)numberOfItems {
    NSNumber *blocked = objc_getAssociatedObject(self, kSCISupershareBlockedKey);
    if ([blocked boolValue]) return 0;
    return %orig;
}

- (CGSize)sizeForItemAtIndex:(NSInteger)index {
    NSNumber *blocked = objc_getAssociatedObject(self, kSCISupershareBlockedKey);
    if ([blocked boolValue]) return CGSizeZero;
    return %orig;
}

%end

// Quick-send panel (long-press the share button — shows ~4 suggested user bubbles).
// Demangled: IGDirectQuickSendViewController.IGDirectQuickSendListAdapterDataSource
%hook _TtC31IGDirectQuickSendViewController38IGDirectQuickSendListAdapterDataSource
- (id)objectsForListAdapter:(id)arg1 {
    NSArray *orig = %orig;
    if (![SCIUtils getBoolPref:@"hide_share_recipients"]) return orig;
    NSMutableArray *filtered = [NSMutableArray arrayWithCapacity:orig.count];
    for (id obj in orig) {
        NSString *username = sciUsernameFromShareObject(obj);
        if (username.length && [[SCIShareBlocklistManager shared] isUsernameBlocked:username]) {
            NSLog(@"[SCInsta] Hiding blocked quick-send recipient: %@", username);
            continue;
        }
        [filtered addObject:obj];
    }
    return [filtered copy];
}
%end

// Long-press on a supershar recipient bubble → "Hide from share sheet" action.
// Demangled: IGDirectSupershareSwiftV3.IGDirectSupershareV3Cell
%hook _TtC25IGDirectSupershareSwiftV324IGDirectSupershareV3Cell

- (void)handleLongPress:(id)gestureRecognizer {
    if (![SCIUtils getBoolPref:@"hide_share_recipients"]) {
        %orig;
        return;
    }

    // Resolve username: try dedicated cell helper first, then the section controller's stored value.
    NSString *username = sciUsernameFromSupershareCell(self);

    // If cell KVC failed, walk the responder chain to find the section controller and use its stored username.
    if (!username.length) {
        UIResponder *r = (UIResponder *)self;
        while (r) {
            // The section controller is not a UIResponder, but it's the collectionView's dataSource/delegate.
            // Try to grab from the parent UICollectionView's visibleCells' section controller lookup.
            // Simpler: check if parent UICollectionViewCell holds a reference.
            if ([r isKindOfClass:[UICollectionView class]]) {
                UICollectionView *cv = (UICollectionView *)r;
                id ds = cv.dataSource;
                // IGListAdapter is the dataSource — walk its sectionControllers
                @try {
                    NSArray *scs = [ds valueForKey:@"sectionControllers"];
                    for (id sc in scs) {
                        NSString *stored = objc_getAssociatedObject(sc, kSCISupershareUsernameKey);
                        if (stored.length) { username = stored; break; }
                    }
                } @catch (...) {}
                break;
            }
            r = r.nextResponder;
        }
    }

    if (!username.length) {
        %orig;
        return;
    }

    // Walk responder chain to find the share sheet VC so we can dismiss it after blocking.
    UIViewController *sheetVC = nil;
    UIResponder *r = (UIResponder *)self;
    while (r) {
        if ([r isKindOfClass:[UIViewController class]]) {
            UIViewController *vc = (UIViewController *)r;
            if (vc.presentingViewController) {
                sheetVC = vc;
                break;
            }
        }
        r = r.nextResponder;
    }

    BOOL alreadyBlocked = [[SCIShareBlocklistManager shared] isUsernameBlocked:username];
    NSString *capturedUsername = username;
    UIViewController *__weak weakSheet = sheetVC;

    NSString *title   = alreadyBlocked ? @"Unhide from Share Sheet" : @"Hide from Share Sheet";
    NSString *message = alreadyBlocked
        ? [NSString stringWithFormat:@"@%@ will reappear in the share sheet.", username]
        : [NSString stringWithFormat:@"@%@ will no longer appear when you share reels or posts.", username];

    UIAlertController *alert = [UIAlertController alertControllerWithTitle:title
                                                                    message:message
                                                             preferredStyle:UIAlertControllerStyleAlert];

    UIAlertActionStyle actionStyle = alreadyBlocked ? UIAlertActionStyleDefault : UIAlertActionStyleDestructive;
    NSString *actionTitle = alreadyBlocked ? @"Unhide" : @"Hide";

    [alert addAction:[UIAlertAction actionWithTitle:actionTitle style:actionStyle handler:^(UIAlertAction *a) {
        if (alreadyBlocked) {
            [[SCIShareBlocklistManager shared] unblockUsername:capturedUsername];
        } else {
            [[SCIShareBlocklistManager shared] blockUsername:capturedUsername];
            // Dismiss the share sheet so the blocked user disappears on next open.
            UIViewController *sheet = weakSheet;
            if (sheet) {
                [sheet.presentingViewController dismissViewControllerAnimated:YES completion:nil];
            }
        }
    }]];

    [alert addAction:[UIAlertAction actionWithTitle:@"Cancel" style:UIAlertActionStyleCancel handler:nil]];
    [topMostController() presentViewController:alert animated:YES completion:nil];
}

%end