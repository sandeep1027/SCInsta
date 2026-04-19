#import "../../Utils.h"
#import "../../InstagramHeaders.h"
#import <objc/runtime.h>

// ─────────────────────────────────────────────────────────────────
// MARK: - Text extraction helper
// Extract the visible comment string from an IGCommentGroupTextCell.
// ─────────────────────────────────────────────────────────────────

static NSString *sciExtractTextFromCommentCell(UIView *cell) {
    @try {
        id ctv = [cell valueForKey:@"coreTextView"];
        if (ctv) {
            NSString *t = nil;
            @try { t = [ctv valueForKey:@"plainText"]; } @catch (...) {}
            if (!t.length) @try { t = [ctv valueForKey:@"rawText"]; } @catch (...) {}
            if (!t.length) @try { t = [ctv valueForKey:@"text"]; } @catch (...) {}
            if (t.length) return t;
        }
    } @catch (...) {}
    NSMutableArray *q = [NSMutableArray arrayWithObject:cell];
    while (q.count) {
        UIView *v = q.firstObject; [q removeObjectAtIndex:0];
        NSString *cls = NSStringFromClass([v class]);
        if ([cls isEqualToString:@"IGCoreTextView"]) {
            NSString *t = nil;
            @try { t = [v valueForKey:@"plainText"]; } @catch (...) {}
            if (!t.length) @try { t = [v valueForKey:@"rawText"]; } @catch (...) {}
            if (!t.length) @try { t = [v valueForKey:@"text"]; } @catch (...) {}
            if (!t.length) t = v.accessibilityLabel;
            if (t.length > 1) return t;
        } else if ([v isKindOfClass:[UILabel class]] && ((UILabel *)v).text.length > 1) {
            return ((UILabel *)v).text;
        } else if ([v isKindOfClass:[UITextView class]] && ((UITextView *)v).text.length > 1) {
            return ((UITextView *)v).text;
        }
        [q addObjectsFromArray:v.subviews];
    }
    return nil;
}

// ─────────────────────────────────────────────────────────────────
// MARK: - Capture state (mirrors HiddenChats.xm pattern)
// ─────────────────────────────────────────────────────────────────

static BOOL _sciCommentIsCapturingProvider = NO;
typedef UIMenu *(^SCICommentActionProvider)(NSArray<UIMenuElement *> *);
static SCICommentActionProvider _sciCommentCapturedProvider = nil;

// ─────────────────────────────────────────────────────────────────
// MARK: - CRASH FIX
// UIContextMenuInteraction on IGCommentCellView (subview of the cell)
// has a delegate whose IMP for contextMenuInteraction:configurationForMenuAtLocation:
// is NULL -> crash at 0x0. Return nil to let UIKit skip that interaction cleanly.
// ─────────────────────────────────────────────────────────────────

%hook UIContextMenuInteraction

- (UIContextMenuConfiguration *)_delegate_configurationForMenuAtLocation:(CGPoint)location {
    id<UIContextMenuInteractionDelegate> delegate = [self delegate];
    if (delegate) {
        SEL sel = @selector(contextMenuInteraction:configurationForMenuAtLocation:);
        Method m = class_getInstanceMethod([delegate class], sel);
        if (!m || method_getImplementation(m) == NULL) return nil;
    }
    return %orig;
}

%end

// ─────────────────────────────────────────────────────────────────
// MARK: - Part 1: steal actionProvider when IG creates the config
// ─────────────────────────────────────────────────────────────────

%hook UIContextMenuConfiguration

+ (instancetype)configurationWithIdentifier:(id)identifier
                            previewProvider:(UIContextMenuContentPreviewProvider)previewProvider
                             actionProvider:(UIContextMenuActionProvider)actionProvider {
    if (_sciCommentIsCapturingProvider)
        _sciCommentCapturedProvider = actionProvider;
    return %orig;
}

%end

// ─────────────────────────────────────────────────────────────────
// MARK: - Part 2: inject "Copy Comment" into the long-press popup
// We hook UICollectionView (the safe level — IGListAdapter subclass
// for the comment thread implements the delegate method, so %orig is
// guaranteed non-NULL here unlike hooking IGListAdapter base class).
// ─────────────────────────────────────────────────────────────────

%hook UICollectionView

- (UIContextMenuConfiguration *)contextMenuInteraction:(UIContextMenuInteraction *)interaction
                             configurationForMenuAtLocation:(CGPoint)location {
    if (![SCIUtils getBoolPref:@"copy_comments"]) return %orig;

    NSIndexPath *ip = [self indexPathForItemAtPoint:location];
    if (!ip) return %orig;

    UICollectionViewCell *cell = [self cellForItemAtIndexPath:ip];
    if (![NSStringFromClass([cell class]) isEqualToString:@"IGCommentGroupTextCell"]) return %orig;

    // Extract text from cell subviews before %orig (cell views are always ready)
    NSString *commentText = sciExtractTextFromCommentCell(cell);

    _sciCommentIsCapturingProvider = YES;
    _sciCommentCapturedProvider = nil;
    UIContextMenuConfiguration *origConfig = %orig;
    _sciCommentIsCapturingProvider = NO;

    if (!origConfig) return origConfig;

    SCICommentActionProvider capturedProvider = _sciCommentCapturedProvider;
    _sciCommentCapturedProvider = nil;
    NSString *capturedText = commentText;

    UIContextMenuActionProvider wrappedProvider = ^UIMenu *(NSArray<UIMenuElement *> *suggested) {
        UIMenu *origMenu = capturedProvider ? capturedProvider(suggested) : nil;

        UIAction *copyAction = [UIAction
            actionWithTitle:@"Copy Comment"
                      image:[UIImage systemImageNamed:@"doc.on.doc"]
                 identifier:nil
                    handler:^(__kindof UIAction *a) {
            [UIPasteboard generalPasteboard].string = capturedText ?: @"";
            [SCIUtils showToastForDuration:2.0 title:@"Comment copied"];
        }];

        NSArray *origChildren = origMenu ? origMenu.children : @[];
        // Prepend "Copy Comment" so it appears first in the popup
        NSArray *newChildren = [@[copyAction] arrayByAddingObjectsFromArray:origChildren];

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

%end
