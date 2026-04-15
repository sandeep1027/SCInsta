#import "../../Utils.h"
#import "../../InstagramHeaders.h"

// Long-press on a comment cell to copy the comment text to the clipboard.
// Regram: FEED_COPY_COMMENTS_ACTION_LABEL

static void sciCopyCommentFromCell(UIView *cell) {
    NSString *text = nil;

    // Try common key paths for comment text
    @try { text = [cell valueForKey:@"commentText"];      } @catch (...) {}
    @try { if (!text) text = [cell valueForKey:@"text"];  } @catch (...) {}
    @try {
        if (!text) {
            id label = [cell valueForKey:@"commentLabel"];
            if (!label) label = [cell valueForKey:@"textLabel"];
            text = [label isKindOfClass:[UILabel class]]
                ? ((UILabel *)label).text
                : [label valueForKey:@"text"];
        }
    } @catch (...) {}

    // Walk subviews for a UILabel or UITextView  
    if (!text) {
        NSMutableArray *queue = [NSMutableArray arrayWithObject:cell];
        while (queue.count && !text) {
            UIView *v = queue.firstObject;
            [queue removeObjectAtIndex:0];
            if ([v isKindOfClass:[UILabel class]] && ((UILabel *)v).text.length > 1) {
                text = ((UILabel *)v).text;
                break;
            }
            if ([v isKindOfClass:[UITextView class]] && ((UITextView *)v).text.length > 1) {
                text = ((UITextView *)v).text;
                break;
            }
            [queue addObjectsFromArray:v.subviews];
        }
    }

    if (!text.length) {
        [SCIUtils showErrorHUDWithDescription:@"Could not extract comment text"];
        return;
    }

    [UIPasteboard generalPasteboard].string = text;
    [SCIUtils showToastForDuration:2.0 title:@"Comment copied"];
}

static void sciAddCommentLongPress(UIView *cell) {
    if ([SCIUtils existingLongPressGestureRecognizerForView:cell]) return;

    UILongPressGestureRecognizer *gr = [[UILongPressGestureRecognizer alloc]
        initWithTarget:cell action:@selector(sciCopyCommentLongPress:)];
    gr.minimumPressDuration = 0.5;
    [cell addGestureRecognizer:gr];
}

// ─── Hook comment cells ───────────────────────────────────────────────────────

%hook IGCommentTableViewCell

- (void)didMoveToSuperview {
    %orig;
    if ([SCIUtils getBoolPref:@"copy_comments"])
        sciAddCommentLongPress(self);
}

%new - (void)sciCopyCommentLongPress:(UILongPressGestureRecognizer *)sender {
    if (sender.state != UIGestureRecognizerStateBegan) return;
    sciCopyCommentFromCell(self);
}

%end

// ─── Alternate class ──────────────────────────────────────────────────────────

%hook IGCommentView

- (void)didMoveToSuperview {
    %orig;
    if ([SCIUtils getBoolPref:@"copy_comments"])
        sciAddCommentLongPress(self);
}

%new - (void)sciCopyCommentLongPress:(UILongPressGestureRecognizer *)sender {
    if (sender.state != UIGestureRecognizerStateBegan) return;
    sciCopyCommentFromCell(self);
}

%end
