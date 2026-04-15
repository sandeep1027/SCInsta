#import "../../Utils.h"
#import "../../InstagramHeaders.h"
#import "../../../modules/JGProgressHUD/JGProgressHUD.h"

// Adds a long-press gesture to the profile header view.
// Shows an action sheet with options to copy:
//   - Username (@handle)
//   - Full name (display name)
//   - User ID (numeric PK)
//   - Profile URL

// The profile header view contains subviews with access to the IGUser model.
// We traverse the superview hierarchy to find a parent that has a `user` ivar,
// or fall back to reading the username label text directly.

%hook IGProfileHeaderView

- (void)didMoveToSuperview {
    %orig;

    if (![SCIUtils getBoolPref:@"copy_profile_info"]) return;
    if (![self superview]) return;
    if ([SCIUtils existingLongPressGestureRecognizerForView:self]) return;

    UILongPressGestureRecognizer *gr = [[UILongPressGestureRecognizer alloc]
                                        initWithTarget:self
                                                action:@selector(sciHandleCopyProfileInfoLongPress:)];
    gr.minimumPressDuration = 0.6;
    [self addGestureRecognizer:gr];
}

%new - (void)sciHandleCopyProfileInfoLongPress:(UILongPressGestureRecognizer *)sender {
    if (sender.state != UIGestureRecognizerStateBegan) return;

    // Try to find an IGUser object by traversing the view hierarchy upward
    // and checking for a `user` ivar.
    IGUser *user = nil;
    UIView *v = self;
    while (v && !user) {
        @try {
            id candidate = [v valueForKey:@"user"];
            if ([candidate isKindOfClass:%c(IGUser)]) {
                user = (IGUser *)candidate;
            }
        } @catch (...) {}

        // Also try view controller
        @try {
            id vc = v.viewController;
            if (!user) {
                id candidate = [vc valueForKey:@"user"];
                if ([candidate isKindOfClass:%c(IGUser)]) {
                    user = (IGUser *)candidate;
                }
            }
            if (!user) {
                id candidate = [vc valueForKey:@"viewModel"];
                if (!user) {
                    id u2 = [candidate valueForKey:@"user"];
                    if ([u2 isKindOfClass:%c(IGUser)]) {
                        user = (IGUser *)u2;
                    }
                }
            }
        } @catch (...) {}

        v = v.superview;
    }

    // Fallback: walk own subviews to find an IGUsernameLabel with text
    NSString *fallbackUsername = nil;
    if (!user) {
        NSMutableArray *queue = [NSMutableArray arrayWithObject:self];
        while (queue.count && !fallbackUsername) {
            UIView *current = queue.firstObject;
            [queue removeObjectAtIndex:0];
            if ([current isKindOfClass:%c(IGUsernameLabel)]) {
                UILabel *lbl = (UILabel *)current;
                if (lbl.text.length) {
                    fallbackUsername = lbl.text;
                }
            }
            for (UIView *sub in current.subviews) {
                [queue addObject:sub];
            }
        }
    }

    NSString *username = user.username ?: fallbackUsername;
    NSString *fullName = user.username ? [user valueForKey:@"fullName"] : nil;
    NSString *pk       = user.username ? [user valueForKey:@"pk"] : nil;
    if (!pk) pk = user.username ? [user valueForKey:@"userId"] : nil;

    if (!username.length) {
        [SCIUtils showErrorHUDWithDescription:@"Could not read profile info"];
        return;
    }

    UIViewController *vc = topMostController();
    UIAlertController *sheet = [UIAlertController alertControllerWithTitle:@"Copy Profile Info"
                                                                   message:nil
                                                            preferredStyle:UIAlertControllerStyleActionSheet];

    void (^copyWithToast)(NSString *, NSString *) = ^(NSString *value, NSString *label) {
        [UIPasteboard generalPasteboard].string = value;
        JGProgressHUD *hud = [[JGProgressHUD alloc] init];
        hud.textLabel.text = [NSString stringWithFormat:@"%@ copied", label];
        hud.indicatorView = [[JGProgressHUDSuccessIndicatorView alloc] init];
        [hud showInView:vc.view];
        [hud dismissAfterDelay:2.0];
    };

    [sheet addAction:[UIAlertAction actionWithTitle:[NSString stringWithFormat:@"Copy Username (@%@)", username]
                                              style:UIAlertActionStyleDefault
                                            handler:^(UIAlertAction *a) {
        copyWithToast(username, @"Username");
    }]];

    if (fullName.length) {
        [sheet addAction:[UIAlertAction actionWithTitle:[NSString stringWithFormat:@"Copy Name (%@)", fullName]
                                                  style:UIAlertActionStyleDefault
                                                handler:^(UIAlertAction *a) {
            copyWithToast(fullName, @"Name");
        }]];
    }

    if (pk.length) {
        [sheet addAction:[UIAlertAction actionWithTitle:[NSString stringWithFormat:@"Copy User ID (%@)", pk]
                                                  style:UIAlertActionStyleDefault
                                                handler:^(UIAlertAction *a) {
            copyWithToast(pk, @"User ID");
        }]];
    }

    NSString *profileURL = [NSString stringWithFormat:@"https://www.instagram.com/%@/", username];
    [sheet addAction:[UIAlertAction actionWithTitle:@"Copy Profile URL"
                                              style:UIAlertActionStyleDefault
                                            handler:^(UIAlertAction *a) {
        copyWithToast(profileURL, @"Profile URL");
    }]];

    // ── Additional profile info (PROFILE_ACTION_BUTTON_* items) ──────────────

    // Follower / Following counts
    NSNumber *followers = nil, *following = nil;
    @try {
        followers = [user valueForKey:@"userFollowerCount"];
        if (!followers) followers = [user valueForKey:@"followerCount"];
        if (!followers) followers = [user valueForKey:@"followersCount"];
        following = [user valueForKey:@"userFollowingCount"];
        if (!following) following = [user valueForKey:@"followCount"];
        if (!following) following = [user valueForKey:@"followingCount"];
    } @catch (...) {}

    if (followers) {
        NSString *val = [NSString stringWithFormat:@"%@ followers", followers];
        [sheet addAction:[UIAlertAction actionWithTitle:[NSString stringWithFormat:@"Copy: %@", val]
                                                  style:UIAlertActionStyleDefault
                                                handler:^(UIAlertAction *a) {
            copyWithToast(val, @"Follower count");
        }]];
    }
    if (following) {
        NSString *val = [NSString stringWithFormat:@"%@ following", following];
        [sheet addAction:[UIAlertAction actionWithTitle:[NSString stringWithFormat:@"Copy: %@", val]
                                                  style:UIAlertActionStyleDefault
                                                handler:^(UIAlertAction *a) {
            copyWithToast(val, @"Following count");
        }]];
    }

    // Privacy status
    NSNumber *isPrivate = nil;
    @try {
        isPrivate = [user valueForKey:@"isPrivate"];
        if (!isPrivate) isPrivate = [user valueForKey:@"privateness"];
    } @catch (...) {}

    if (isPrivate) {
        NSString *privacyStr = isPrivate.boolValue ? @"Private account" : @"Public account";
        [sheet addAction:[UIAlertAction actionWithTitle:[NSString stringWithFormat:@"Copy: %@", privacyStr]
                                                  style:UIAlertActionStyleDefault
                                                handler:^(UIAlertAction *a) {
            copyWithToast(privacyStr, @"Privacy status");
        }]];
    }

    // View profile picture via QuickLook
    NSURL *profilePicURL = nil;
    @try {
        NSString *rawPicURL = [user valueForKey:@"profilePicURLHD"];
        if (!rawPicURL) rawPicURL = [user valueForKey:@"profilePicUrl"];
        if (!rawPicURL) rawPicURL = [user valueForKey:@"hdProfilePicURLInfo"];
        if ([rawPicURL isKindOfClass:[NSString class]]) {
            profilePicURL = [NSURL URLWithString:rawPicURL];
        }
    } @catch (...) {}

    if (profilePicURL) {
        NSURL *picURL = profilePicURL;
        [sheet addAction:[UIAlertAction actionWithTitle:@"View Profile Picture"
                                                  style:UIAlertActionStyleDefault
                                                handler:^(UIAlertAction *a) {
            [SCIUtils showQuickLookVC:@[picURL]];
        }]];
    }

    [sheet addAction:[UIAlertAction actionWithTitle:@"Cancel"
                                              style:UIAlertActionStyleCancel
                                            handler:nil]];

    // iPad popover anchor
    if (sheet.popoverPresentationController) {
        sheet.popoverPresentationController.sourceView = self;
        sheet.popoverPresentationController.sourceRect = self.bounds;
        sheet.popoverPresentationController.permittedArrowDirections = UIPopoverArrowDirectionAny;
    }

    [vc presentViewController:sheet animated:YES completion:nil];
}

%end
