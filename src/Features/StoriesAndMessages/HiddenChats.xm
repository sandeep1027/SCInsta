#import "../../Utils.h"
#import "../../InstagramHeaders.h"
#import "HiddenChatsManager.h"
#import "SCIHiddenChatListViewController.h"
#import <objc/runtime.h>

// ─────────────────────────────────────────────────────────────────
// MARK: - Helpers
// ─────────────────────────────────────────────────────────────────

static BOOL hiddenChatsEnabled() {
    return [SCIUtils getBoolPref:SCI_HIDDEN_CHATS_ON_KEY];
}

// Extract thread ID from an IGDirectThread-like object or its nested .thread
static NSString *threadIDFromObject(id obj) {
    if ([obj respondsToSelector:@selector(threadId)]) return [obj threadId];
    if ([obj respondsToSelector:@selector(thread)]) {
        id t = [obj thread];
        if ([t respondsToSelector:@selector(threadId)]) return [t threadId];
    }
    return nil;
}

// Present the vault list after biometric auth
static void _sci_openVault() {
    [[HiddenChatsManager shared] authenticateAndUnlockWithCompletion:^(BOOL ok) {
        if (!ok) return;
        SCIHiddenChatListViewController *vc = [[SCIHiddenChatListViewController alloc] init];
        UINavigationController *nav = [[UINavigationController alloc] initWithRootViewController:vc];
        nav.modalPresentationStyle = UIModalPresentationFormSheet;
        [topMostController() presentViewController:nav animated:YES completion:nil];
    }];
}

// Weak storage for inbox data sources/VCs so we can trigger reloads after hide/unhide.
static NSHashTable *_sci_inboxDataSources = nil;
static NSHashTable *_sci_pendingInboxVCs  = nil;

static void sciTriggerInboxReload() {
    dispatch_async(dispatch_get_main_queue(), ^{
        for (id ds in _sci_inboxDataSources) {
            if ([ds respondsToSelector:@selector(reloadList)])
                [ds performSelector:@selector(reloadList)];
        }
        for (id vc in _sci_pendingInboxVCs) {
            id adapter = [vc valueForKey:@"_listAdapter"];
            // IGListAdapter responds to reloadDataWithCompletion: (single-arg block)
            if ([adapter respondsToSelector:@selector(reloadDataWithCompletion:)])
                [adapter performSelector:@selector(reloadDataWithCompletion:) withObject:nil];
        }
    });
}

// The IGListAdapter powering the main DM inbox, captured from objectsForListAdapter:.
// Used by the coordinator hook to resolve indexPath → thread model with no timing dep.
static __weak id _sciInboxListAdapter = nil;

// Capture-mode flag + storage: set during %orig call in coordinator hook so that
// the UIContextMenuConfiguration constructor hook can steal the actionProvider
// cleanly without any KVC on private ivars.
static BOOL _sciIsCapturingProvider = NO;
typedef UIMenu *(^SCIActionProvider)(NSArray<UIMenuElement *> *);
static SCIActionProvider _sciCapturedActionProvider = nil;

// ─────────────────────────────────────────────────────────────────
// MARK: - Filter inbox
// In IG 432+, classes moved to Swift modules, use mangled names
// ─────────────────────────────────────────────────────────────────

%hook _TtC34IGDirectInboxListAdapterDataSource34IGDirectInboxListAdapterDataSource

- (NSArray *)objectsForListAdapter:(id)arg1 {
    static dispatch_once_t once;
    dispatch_once(&once, ^{ _sci_inboxDataSources = [NSHashTable weakObjectsHashTable]; });
    [_sci_inboxDataSources addObject:self];
    _sciInboxListAdapter = arg1; // capture the live adapter for the coordinator hook
    NSArray *orig = %orig;
    if (!hiddenChatsEnabled()) return orig;
    if ([HiddenChatsManager shared].vaultUnlocked) return orig;
    return [orig filteredArrayUsingPredicate:[NSPredicate predicateWithBlock:^BOOL(id item, NSDictionary *_) {
        NSString *tid = threadIDFromObject(item);
        return ![[HiddenChatsManager shared] isThreadHidden:tid];
    }]];
}

%end

%hook _TtC36IGDirectInboxSearchListAdapterDataSource36IGDirectInboxSearchListAdapterDataSource

- (NSArray *)objectsForListAdapter:(id)arg1 {
    NSArray *orig = %orig;
    if (!hiddenChatsEnabled()) return orig;
    if ([HiddenChatsManager shared].vaultUnlocked) return orig;
    return [orig filteredArrayUsingPredicate:[NSPredicate predicateWithBlock:^BOOL(id item, NSDictionary *_) {
        NSString *tid = threadIDFromObject(item);
        return ![[HiddenChatsManager shared] isThreadHidden:tid];
    }]];
}

%end

// ─────────────────────────────────────────────────────────────────
// MARK: - Filter message requests (non-follower / pending inbox)
// Non-follower chats appear in a separate pending inbox VC, not the
// main IGDirectInboxListAdapterDataSource, so they need their own filter.
// In IG 432+, this moved to Swift module
// ─────────────────────────────────────────────────────────────────

%hook IGDirectPendingInboxViewControllerSwift

- (NSArray *)objectsForListAdapter:(id)arg1 {
    static dispatch_once_t once;
    dispatch_once(&once, ^{ _sci_pendingInboxVCs = [NSHashTable weakObjectsHashTable]; });
    [_sci_pendingInboxVCs addObject:self];
    NSArray *orig = %orig;
    if (!hiddenChatsEnabled()) return orig;
    if ([HiddenChatsManager shared].vaultUnlocked) return orig;
    return [orig filteredArrayUsingPredicate:[NSPredicate predicateWithBlock:^BOOL(id item, NSDictionary *_) {
        NSString *tid = threadIDFromObject(item);
        return ![[HiddenChatsManager shared] isThreadHidden:tid];
    }]];
}

%end

// ─────────────────────────────────────────────────────────────────
// MARK: - Cell name capture
// ─────────────────────────────────────────────────────────────────

// IG424/425: IGDirectInboxThreadCellUI.IGDirectInboxThreadSectionController
%hook _TtC25IGDirectInboxThreadCellUI36IGDirectInboxThreadSectionController

// Register thread ID → name+usernames every time IGListKit binds a cell.
- (void)didUpdateToObject:(id)object {
    %orig;
    NSString *tid  = [object respondsToSelector:@selector(threadId)]   ? [object threadId]   : nil;
    NSString *name = [object respondsToSelector:@selector(threadName)] ? [object threadName] : nil;
    if (tid.length && name.length)
        [[HiddenChatsManager shared] registerThreadID:tid name:name];

    if (tid.length) {
        @try {
            IGDirectThreadMetadata *metadata = [object valueForKey:@"_threadMetadata"];
            NSMutableArray<NSString *> *usernames = [NSMutableArray new];
            for (IGUser *user in metadata.users) {
                if (user.username.length) [usernames addObject:user.username];
            }
            if (usernames.count)
                [[HiddenChatsManager shared] registerUsernames:usernames forThreadID:tid];
        } @catch (...) {}
    }
}

%end

// ─────────────────────────────────────────────────────────────────
// MARK: - Inject "Hide Chat" into DM long-press popup
// ─────────────────────────────────────────────────────────────────
// IGListAdapter IS the UICollectionView's delegate. UIKit calls its
// context menu delegate methods directly. We hook IGListAdapter and
// scope with `self == _sciInboxListAdapter` (captured from
// objectsForListAdapter:) so only the DM inbox is affected.
//
// UIContextMenuConfiguration capture mode: we set _sciIsCapturingProvider
// BEFORE calling %orig. The call chain (%orig → IG coordinator →
// +[UIContextMenuConfiguration configurationWithIdentifier:...]) triggers
// our UIContextMenuConfiguration hook which steals the actionProvider.
// We then rebuild the config with a wrapped provider that appends "Hide Chat".

// ── Helper: builds the augmented UIContextMenuConfiguration ──────
static UIContextMenuConfiguration *sci_augmentConfig(
        UIContextMenuConfiguration *origConfig,
        NSIndexPath *indexPath,
        id adapter) {

    if (!origConfig) return origConfig;

    NSString *threadID = nil;
    @try {
        id model = [adapter objectAtSection:indexPath.section];
        threadID = [model respondsToSelector:@selector(threadId)] ? [model threadId] : nil;
        if (!threadID.length) {
            id t = [model respondsToSelector:@selector(thread)] ? [model thread] : nil;
            threadID = [t respondsToSelector:@selector(threadId)] ? [t threadId] : nil;
        }
    } @catch (...) {}

    if (!threadID.length) return origConfig;

    NSString *capturedTid = threadID;
    BOOL isHidden = [[HiddenChatsManager shared] isThreadHidden:capturedTid];
    SCIActionProvider capturedProvider = _sciCapturedActionProvider;
    _sciCapturedActionProvider = nil;

    UIContextMenuActionProvider wrappedProvider = ^UIMenu *(NSArray<UIMenuElement *> *suggested) {
        UIMenu *origMenu = capturedProvider ? capturedProvider(suggested) : nil;

        UIAction *hideAction = [UIAction
            actionWithTitle:isHidden ? @"Unhide Chat" : @"Hide Chat"
                      image:[UIImage systemImageNamed:isHidden ? @"eye" : @"eye.slash"]
                 identifier:nil
                    handler:^(__kindof UIAction *a) {
            if (isHidden) {
                [[HiddenChatsManager shared] unhideThreadID:capturedTid];
                sciTriggerInboxReload();
            } else {
                [[HiddenChatsManager shared] authenticateAndUnlockWithCompletion:^(BOOL ok) {
                    if (!ok) return;
                    [[HiddenChatsManager shared] hideThreadID:capturedTid];
                    [[HiddenChatsManager shared] lockVault];
                    sciTriggerInboxReload();
                }];
            }
        }];

        NSArray *origChildren = origMenu ? origMenu.children : @[];
        NSArray *newChildren = [origChildren arrayByAddingObject:hideAction];
        if (origMenu) {
            return [UIMenu menuWithTitle:origMenu.title
                                   image:origMenu.image
                              identifier:origMenu.identifier
                                 options:origMenu.options
                                children:newChildren];
        }
        return [UIMenu menuWithTitle:@"" children:newChildren];
    };

    return [UIContextMenuConfiguration configurationWithIdentifier:origConfig.identifier
                                                   previewProvider:nil
                                                    actionProvider:wrappedProvider];
}

// ── Part 1: steal actionProvider when IG creates the config ──────
%hook UIContextMenuConfiguration

+ (instancetype)configurationWithIdentifier:(id)identifier
                            previewProvider:(UIContextMenuContentPreviewProvider)previewProvider
                             actionProvider:(UIContextMenuActionProvider)actionProvider {
    if (_sciIsCapturingProvider)
        _sciCapturedActionProvider = actionProvider;
    return %orig;
}

%end

// ── Part 2: hook UICollectionView.contextMenuInteraction:configurationForMenuAtLocation:
// WHY UICollectionView and NOT IGListAdapter:
//   IGListAdapter only implements contextMenuConfigurationForItemAtIndexPath:point: on
//   certain SUBCLASSES (e.g. the DM inbox adapter). The comment thread adapter does NOT
//   implement it. Hooking the base IGListAdapter class via Logos adds the method with
//   %orig = NULL for adapters that never had it → calling %orig crashes with KERN_PROTECTION_FAILURE at 0x0.
//
//   UICollectionView ALWAYS implements contextMenuInteraction:configurationForMenuAtLocation:,
//   so %orig is guaranteed safe. When called, UICollectionView internally asks its delegate
//   (IGListAdapter subclass) for the config via the deprecated single-indexpath method.
//   For adapters that implement it, the config is returned. For adapters that don't, UIKit
//   gets nil gracefully — no crash either way.
%hook UICollectionView

- (UIContextMenuConfiguration *)contextMenuInteraction:(UIContextMenuInteraction *)interaction
                             configurationForMenuAtLocation:(CGPoint)location {

    NSIndexPath *ip = [self indexPathForItemAtPoint:location];
    // Comment "Copy Comment" is handled entirely in CopyComments.x via
    // _handleMenuGesture: — no UICollectionView context menu injection needed.

    // ── DM inbox "Hide Chat" injection ────────────────────────────────────
    if (!hiddenChatsEnabled()) return %orig;

    id delegate = [self delegate];
    if (!delegate || (id)delegate != (id)_sciInboxListAdapter) return %orig;
    if (!ip) return %orig;

    _sciIsCapturingProvider    = YES;
    _sciCapturedActionProvider = nil;
    UIContextMenuConfiguration *origConfig = %orig;
    _sciIsCapturingProvider    = NO;

    return sci_augmentConfig(origConfig, ip, delegate);
}

%end



// ─────────────────────────────────────────────────────────────────
// MARK: - Notification suppression
// ─────────────────────────────────────────────────────────────────

// IGNotificationManager doesn't exist in this Instagram build.
// The real entry point for remote pushes is IGAppDelegate.
%hook IGAppDelegate

- (void)application:(id)application
didReceiveRemoteNotification:(NSDictionary *)userInfo
fetchCompletionHandler:(void (^)(UIBackgroundFetchResult))completionHandler {

    if (!hiddenChatsEnabled() || ![SCIUtils getBoolPref:SCI_HIDE_NOTIF_KEY]) {
        %orig;
        return;
    }

    NSString *threadID = userInfo[@"thread_id"]
        ?: userInfo[@"direct_v2_thread_id"]
        ?: userInfo[@"threadId"];

    if (threadID && [[HiddenChatsManager shared] isThreadHidden:threadID]) {
        // Swallow the notification entirely — don't call %orig.
        completionHandler(UIBackgroundFetchResultNoData);
        return;
    }

    %orig;
}

%end
