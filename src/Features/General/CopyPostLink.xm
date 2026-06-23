#import "../../InstagramHeaders.h"
#import "../../Utils.h"
#import "../../../modules/JGProgressHUD/JGProgressHUD.h"

// -----------------------------------------------------------------------
// Copy Post Link
// Adds a "Copy Post Link" option to the existing long-press menu on feed
// media cells, and to the post action sheet on reels.
//
// Implementation: Hook the already-existing feed item action menu to inject
// a "Copy link" option that builds the canonical Instagram URL from the
// post's shortcode.
// -----------------------------------------------------------------------

static NSURL *postURLForCode(NSString *code) {
    if (!code.length) return nil;
    return [NSURL URLWithString:[NSString stringWithFormat:@"https://www.instagram.com/p/%@/", code]];
}

static void copyURLAndNotify(NSURL *url, NSString *username) {
    if (!url) {
        [SCIUtils showErrorHUDWithDescription:@"Could not build post URL"];
        return;
    }
    [UIPasteboard generalPasteboard].URL = url;

    JGProgressHUD *hud = [[JGProgressHUD alloc] init];
    hud.textLabel.text = username.length
        ? [NSString stringWithFormat:@"Copied @%@'s post link", username]
        : @"Copied post link";
    hud.indicatorView = [[JGProgressHUDSuccessIndicatorView alloc] init];
    UIViewController *top = topMostController();
    [hud showInView:top.view];
    [hud dismissAfterDelay:2.0];
}

// ---
// Hook individual photo feed cells (single-image posts + carousel pages)
// ---
%hook IGFeedItemMediaCell

- (void)didMoveToSuperview {
    %orig;

    if ([SCIUtils getBoolPref:@"copy_post_link"]) {
        if (![SCIUtils existingLongPressGestureRecognizerForView:self]) {
            UILongPressGestureRecognizer *gr = [[UILongPressGestureRecognizer alloc]
                                                initWithTarget:self
                                                        action:@selector(sciHandleCopyLinkLongPress:)];
            gr.minimumPressDuration = 1.0; // slightly longer to not conflict with download gesture
            [self addGestureRecognizer:gr];
        }
    }
}

%new - (void)sciHandleCopyLinkLongPress:(UILongPressGestureRecognizer *)sender {
    if (sender.state != UIGestureRecognizerStateBegan) return;

    IGMedia *post = self.post;
    if (!post) return;

    NSString *code = nil;
    NSString *username = nil;

    if ([post respondsToSelector:@selector(code)]) {
        code = [post code];
    }

    // Try to get username from the post's user
    id user = [SCIUtils getIvarForObj:post name:"_user"];
    if (!user) user = [SCIUtils getIvarForObj:post name:"user"];
    if ([user respondsToSelector:@selector(username)]) {
        username = [user username];
    }

    NSURL *url = postURLForCode(code);

    UIAlertController *alert = [UIAlertController alertControllerWithTitle:nil
                                                                   message:nil
                                                            preferredStyle:UIAlertControllerStyleActionSheet];

    [alert addAction:[UIAlertAction actionWithTitle:@"Copy Post Link"
                                              style:UIAlertActionStyleDefault
                                            handler:^(UIAlertAction *a) {
        copyURLAndNotify(url, username);
    }]];

    [alert addAction:[UIAlertAction actionWithTitle:@"Cancel"
                                              style:UIAlertActionStyleCancel
                                            handler:nil]];

    UIViewController *vc = [SCIUtils nearestViewControllerForView:self];
    if (alert.popoverPresentationController) {
        alert.popoverPresentationController.sourceView = self;
        alert.popoverPresentationController.sourceRect = self.bounds;
    }
    [vc presentViewController:alert animated:YES completion:nil];
}

%end

// ---
// Hook reel cells (videos in the reels tab) — same approach
// ---
%hook IGSundialViewerVideoCell

%new - (void)sciHandleCopyLinkLongPress:(UILongPressGestureRecognizer *)sender {
    if (sender.state != UIGestureRecognizerStateBegan) return;

    // .video property was renamed in IG 425 — access safely via KVC with fallbacks
    id media = nil;
    @try { media = [self valueForKey:@"video"]; } @catch (...) {}
    if (!media) @try { media = [self valueForKey:@"_video"]; } @catch (...) {}
    if (!media) @try { media = [self valueForKey:@"_media"]; } @catch (...) {}
    if (!media) @try { media = [self valueForKey:@"media"]; } @catch (...) {}
    if (!media) @try { media = [self valueForKey:@"_feedItem"]; } @catch (...) {}

    NSString *code = nil;
    if (media) {
        @try { code = [media valueForKey:@"code"]; } @catch (...) {}
        if (!code.length) @try { code = [[media valueForKey:@"mediaOrAd"] valueForKey:@"code"]; } @catch (...) {}
    }

    NSURL *url = postURLForCode(code);
    copyURLAndNotify(url, nil);
}

- (void)didMoveToSuperview {
    %orig;

    if ([SCIUtils getBoolPref:@"copy_post_link"]) {
        BOOL alreadyHasCopyGR = NO;
        for (UIGestureRecognizer *gr in self.gestureRecognizers) {
            if ([gr isKindOfClass:[UILongPressGestureRecognizer class]] &&
                [gr.description containsString:@"sciHandleCopyLink"]) {
                alreadyHasCopyGR = YES;
                break;
            }
        }
        if (!alreadyHasCopyGR) {
            UILongPressGestureRecognizer *gr = [[UILongPressGestureRecognizer alloc]
                                                initWithTarget:self
                                                        action:@selector(sciHandleCopyLinkLongPress:)];
            gr.minimumPressDuration = 1.0;
            [self addGestureRecognizer:gr];
        }
    }
}

%end
