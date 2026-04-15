#import "../../Utils.h"
#import "../../InstagramHeaders.h"
#import "../../../modules/JGProgressHUD/JGProgressHUD.h"

// Adds a long-press gesture to the profile bio view.
// On long-press, the bio text is copied to the clipboard.
// IGProfileBioView contains an IGCoreTextView whose .text property
// holds the plain biography string.

%hook IGProfileBioView

- (void)didMoveToSuperview {
    %orig;

    if ([SCIUtils getBoolPref:@"copy_bio"]) {
        if (![SCIUtils existingLongPressGestureRecognizerForView:self]) {
            UILongPressGestureRecognizer *gr = [[UILongPressGestureRecognizer alloc]
                                                initWithTarget:self
                                                        action:@selector(sciHandleCopyBioLongPress:)];
            gr.minimumPressDuration = 0.6;
            [self addGestureRecognizer:gr];
        }
    }
}

%new - (void)sciHandleCopyBioLongPress:(UILongPressGestureRecognizer *)sender {
    if (sender.state != UIGestureRecognizerStateBegan) return;

    // Walk the subview tree to find the first IGCoreTextView
    NSString *bioText = nil;
    NSMutableArray *queue = [NSMutableArray arrayWithObject:self];
    while (queue.count && !bioText) {
        UIView *current = queue.firstObject;
        [queue removeObjectAtIndex:0];
        if ([current isKindOfClass:%c(IGCoreTextView)]) {
            IGCoreTextView *ctv = (IGCoreTextView *)current;
            if (ctv.text.length) {
                bioText = ctv.text;
                break;
            }
        }
        for (UIView *sub in current.subviews) {
            [queue addObject:sub];
        }
    }

    if (!bioText.length) {
        [SCIUtils showErrorHUDWithDescription:@"No bio text found"];
        return;
    }

    [UIPasteboard generalPasteboard].string = bioText;

    JGProgressHUD *hud = [[JGProgressHUD alloc] init];
    hud.textLabel.text = @"Bio copied to clipboard";
    hud.indicatorView = [[JGProgressHUDSuccessIndicatorView alloc] init];
    [hud showInView:topMostController().view];
    [hud dismissAfterDelay:2.0];
}

%end
