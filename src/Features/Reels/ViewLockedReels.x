#import "../../Utils.h"
#import "../../InstagramHeaders.h"

// Bypasses Instagram's "locked" / age-restricted reel gate.
// Instagram shows a locked overlay on some reels requiring user confirmation.
// Regram: REELS_VIEW_LOCKED_REELS_BUTTON_LABEL
//
// In IG421+ the old view controller classes (IGLockedReelViewController,
// IGAgeGateViewController, IGSensitiveContentInterstitialViewController,
// IGReelItemViewModel) were removed. The overlay is now an
// IGSundialViewerHiddenMediaOverlay embedded inside the viewer cells.
// Hooking configureHiddenMediaOverlay: on each viewer cell type lets us
// immediately hide the overlay after it is installed.

// Forward-declare the overlay class so we can call its methods directly.
// IG424: moved to module IGSundialHiddenOverlaySwift
@interface _TtC27IGSundialHiddenOverlaySwift33IGSundialViewerHiddenMediaOverlay : NSObject
- (void)setBlurOverlayVisible:(BOOL)visible animated:(BOOL)animated;
@end
// Keep ObjC alias for forward-decl compatibility
#define IGSundialViewerHiddenMediaOverlay _TtC27IGSundialHiddenOverlaySwift33IGSundialViewerHiddenMediaOverlay

// ─── Helper: hide the overlay on whatever cell type we are hooking ───────────

static void sciBypassHiddenMediaOverlay(UIView *cell) {
    if (![SCIUtils getBoolPref:@"view_locked_reels"]) return;

    // The overlay ivar is named _hiddenMediaOverlay in all three cell types.
    @try {
        id overlay = [cell valueForKey:@"_hiddenMediaOverlay"];
        if (overlay && [overlay respondsToSelector:@selector(setBlurOverlayVisible:animated:)]) {
            [overlay setBlurOverlayVisible:NO animated:NO];
        }
    } @catch (...) {}
}

// ─── Video reels ──────────────────────────────────────────────────────────────

%hook IGSundialViewerVideoCell

- (void)configureHiddenMediaOverlay:(id)config {
    %orig;
    sciBypassHiddenMediaOverlay(self);
}

%end

// ─── Photo reels ──────────────────────────────────────────────────────────────

%hook IGSundialViewerPhotoCell

- (void)configureHiddenMediaOverlay:(id)config {
    %orig;
    sciBypassHiddenMediaOverlay(self);
}

%end

// ─── Carousel reels ───────────────────────────────────────────────────────────

%hook IGSundialViewerCarouselCell

- (void)configureHiddenMediaOverlay:(id)config {
    %orig;
    sciBypassHiddenMediaOverlay(self);
}

%end

// ─── The overlay view itself ──────────────────────────────────────────────────
// Hook configureWithHiddenOverlayConfig: to also force-hide after any config update.

// IG424: IGSundialHiddenOverlaySwift.IGSundialViewerHiddenMediaOverlay
%hook _TtC27IGSundialHiddenOverlaySwift33IGSundialViewerHiddenMediaOverlay

- (void)configureWithHiddenOverlayConfig:(id)config {
    %orig;
    if ([SCIUtils getBoolPref:@"view_locked_reels"]) {
        [self setBlurOverlayVisible:NO animated:NO];
    }
}

%end
