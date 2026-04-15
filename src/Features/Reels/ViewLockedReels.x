#import "../../Utils.h"
#import "../../InstagramHeaders.h"

// Bypasses Instagram's "locked" / age-restricted reel gate.
// Instagram shows a locked overlay on some reels requiring user confirmation.
// Regram: REELS_VIEW_LOCKED_REELS_BUTTON_LABEL
//
// NOTE: The exact class names for locked reels may vary. Common candidates:
//   IGLockedReelViewController, IGAgeGateViewController, IGSensitiveContentViewController
//   Use FLEX to identify the active class if the hook doesn't fire.

// ─── Bypass locked / age-gated reels ─────────────────────────────────────────

%hook IGLockedReelViewController

- (void)viewDidLoad {
    if ([SCIUtils getBoolPref:@"view_locked_reels"]) {
        // Dismiss immediately — the parent reel player will resume
        dispatch_async(dispatch_get_main_queue(), ^{
            [self dismissViewControllerAnimated:NO completion:nil];
        });
        return;
    }
    %orig;
}

%end

// ─── Bypass age gate ──────────────────────────────────────────────────────────

%hook IGAgeGateViewController

- (void)viewDidLoad {
    if ([SCIUtils getBoolPref:@"view_locked_reels"]) {
        dispatch_async(dispatch_get_main_queue(), ^{
            [self dismissViewControllerAnimated:NO completion:nil];
        });
        return;
    }
    %orig;
}

%end

// ─── Suppress "sensitive content" / restricted overlay ───────────────────────
// This class typically shows an interstitial before displaying restricted content.

%hook IGSensitiveContentInterstitialViewController

- (void)viewDidLoad {
    if ([SCIUtils getBoolPref:@"view_locked_reels"]) {
        dispatch_async(dispatch_get_main_queue(), ^{
            [self dismissViewControllerAnimated:NO completion:nil];
        });
        return;
    }
    %orig;
}

%end

// ─── Suppress the "view anyway" confirmation step in the reels data source ───

%hook IGReelItemViewModel

// Some Instagram versions gate reel items behind a `isLocked` property.
// Pretend it's always unlocked.
- (BOOL)isLocked {
    if ([SCIUtils getBoolPref:@"view_locked_reels"]) return NO;
    return %orig;
}

- (BOOL)isAgeGated {
    if ([SCIUtils getBoolPref:@"view_locked_reels"]) return NO;
    return %orig;
}

%end
