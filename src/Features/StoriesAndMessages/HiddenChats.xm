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

// ─────────────────────────────────────────────────────────────────
// MARK: - Filter inbox
// ─────────────────────────────────────────────────────────────────

%hook IGDirectInboxListAdapterDataSource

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

%hook IGDirectInboxSearchListAdapterDataSource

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
// MARK: - Cell name capture + long-press hide action
//  Hook the section controller to learn thread names and handle long press.
// ─────────────────────────────────────────────────────────────────

%hook IGDirectInboxThreadSectionController

// Capture thread ID → name every time a cell is bound, so the vault list always has names.
- (void)didUpdateToObject:(id)object {
    %orig;
    NSString *tid  = [object respondsToSelector:@selector(threadId)]   ? [object threadId]   : nil;
    NSString *name = [object respondsToSelector:@selector(threadName)] ? [object threadName] : nil;
    if (tid.length && name.length)
        [[HiddenChatsManager shared] registerThreadID:tid name:name];
}

- (void)directInboxThreadCellDidReceiveLongPress:(id)cell {
    if (!hiddenChatsEnabled()) { %orig; return; }

    id vm = [(id)self respondsToSelector:@selector(viewModel)] ? [(id)self viewModel] : nil;
    NSString *tid  = [vm respondsToSelector:@selector(threadId)]   ? [vm threadId]   : nil;
    NSString *name = [vm respondsToSelector:@selector(threadName)] ? [vm threadName] : nil;

    if (!tid.length) { %orig; return; }

    if (name.length) [[HiddenChatsManager shared] registerThreadID:tid name:name];

    BOOL isHidden = [[HiddenChatsManager shared] isThreadHidden:tid];
    NSString *capturedTid  = tid;
    NSString *capturedName = name.length ? name : tid;

    NSString *actionTitle = isHidden ? @"Unhide Chat" : @"Hide Chat";
    NSString *message = isHidden
        ? [NSString stringWithFormat:@"\"%@\" will reappear in your DM inbox.", capturedName]
        : [NSString stringWithFormat:@"\"%@\" will be hidden from your DM inbox.", capturedName];

    UIAlertController *alert = [UIAlertController
        alertControllerWithTitle:actionTitle
                         message:message
                  preferredStyle:UIAlertControllerStyleAlert];

    UIAlertActionStyle style = isHidden ? UIAlertActionStyleDefault : UIAlertActionStyleDestructive;

    [alert addAction:[UIAlertAction actionWithTitle:actionTitle style:style handler:^(UIAlertAction *a) {
        if (isHidden) {
            [[HiddenChatsManager shared] unhideThreadID:capturedTid];
        } else {
            [[HiddenChatsManager shared] authenticateAndUnlockWithCompletion:^(BOOL ok) {
                if (!ok) return;
                [[HiddenChatsManager shared] hideThreadID:capturedTid];
                // Lock vault again so the chat disappears immediately
                [[HiddenChatsManager shared] lockVault];
            }];
        }
    }]];

    [alert addAction:[UIAlertAction actionWithTitle:@"Cancel" style:UIAlertActionStyleCancel handler:^(UIAlertAction *a) {
        // Fall through to Instagram's default long press menu
        %orig;
    }]];

    [topMostController() presentViewController:alert animated:YES completion:nil];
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
