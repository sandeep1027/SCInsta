#import "../../Utils.h"
#import "../../InstagramHeaders.h"
#import "../../../modules/JGProgressHUD/JGProgressHUD.h"
#import <objc/runtime.h>

static const char kSCICopyDescGestureAdded = 0;

%hook IGCoreTextView
- (void)didMoveToSuperview {
    %orig;

    if ([SCIUtils getBoolPref:@"copy_description"]) {
        if (!objc_getAssociatedObject(self, &kSCICopyDescGestureAdded)) {
            UILongPressGestureRecognizer *longPress = [[UILongPressGestureRecognizer alloc]
                initWithTarget:self action:@selector(sciHandleCopyDescLongPress:)];
            longPress.minimumPressDuration = 0.5;
            [self addGestureRecognizer:longPress];
            objc_setAssociatedObject(self, &kSCICopyDescGestureAdded, @YES, OBJC_ASSOCIATION_RETAIN_NONATOMIC);
        }
    }
}

%new - (void)sciHandleCopyDescLongPress:(UILongPressGestureRecognizer *)sender {
    if (sender.state != UIGestureRecognizerStateBegan) return;

    NSString *rawText = nil;

    // Primary: accessibilityLabel — IG sets this to the plain text content for VoiceOver
    if (self.accessibilityLabel.length > 1) {
        rawText = self.accessibilityLabel;
    }

    // Fallback: walk subviews for IGLabelTappableLinks (IG's TextKit renderer, Swift class)
    // In 424+ it's _TtC18IGCoreTextKitSwift20IGLabelTappableLinks
    if (!rawText.length) {
        NSMutableArray *queue = [NSMutableArray arrayWithObject:self];
        while (queue.count && !rawText) {
            UIView *v = queue.firstObject;
            [queue removeObjectAtIndex:0];
            NSString *cls = NSStringFromClass([v class]);
            if ([cls hasSuffix:@"IGLabelTappableLinks"]) {
                @try {
                    NSAttributedString *as = [v valueForKey:@"attributedText"];
                    if (as.string.length > 1) { rawText = as.string; break; }
                } @catch (...) {}
            }
            [queue addObjectsFromArray:v.subviews];
        }
    }

    if (!rawText.length) return;

    // Remove trailing hashtags
    NSRegularExpression *regex =
        [NSRegularExpression regularExpressionWithPattern:@"\\s*(?:#[^\\s]+\\s*)+$"
                                                  options:0
                                                    error:nil];
    NSString *result = [[regex stringByReplacingMatchesInString:rawText
                                                        options:0
                                                          range:NSMakeRange(0, rawText.length)
                                                   withTemplate:@""]
        stringByTrimmingCharactersInSet:[NSCharacterSet whitespaceAndNewlineCharacterSet]];

    if (!result.length) return;

    [UIPasteboard generalPasteboard].string = result;

    JGProgressHUD *HUD = [[JGProgressHUD alloc] init];
    HUD.textLabel.text = @"Copied text to clipboard";
    HUD.indicatorView = [[JGProgressHUDSuccessIndicatorView alloc] init];
    [HUD showInView:topMostController().view];
    [HUD dismissAfterDelay:2.0];
}
%end