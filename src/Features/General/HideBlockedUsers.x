#import "../../Utils.h"
#import "../../InstagramHeaders.h"

#define SCI_HIDE_BLOCKED_KEY  @"sci_hide_blocked_users"
#define SCI_HIDE_RESTRICT_KEY @"sci_hide_restricted_users"
#define SCI_BLOCKED_LABEL_TAG  0x5C1B10C4
#define SCI_RESTRICT_LABEL_TAG 0x5C1B1012

static BOOL hideBlockedUsersEnabled() {
    return [SCIUtils getBoolPref:SCI_HIDE_BLOCKED_KEY];
}

static BOOL hideRestrictedUsersEnabled() {
    return [SCIUtils getBoolPref:SCI_HIDE_RESTRICT_KEY];
}

static BOOL _sci_isBlockedUsersVC(UIViewController *vc) {
    NSString *cls = NSStringFromClass([vc class]);
    return [cls hasPrefix:@"IG"] && [cls containsString:@"Block"];
}

static BOOL _sci_isRestrictedUsersVC(UIViewController *vc) {
    NSString *cls = NSStringFromClass([vc class]);
    return [cls isEqualToString:@"IGRestrictListViewController"];
}

// Find the first UIScrollView (UITableView / UICollectionView) in a view hierarchy
static UIScrollView *_sci_findScrollView(UIView *view) {
    if ([view isKindOfClass:[UIScrollView class]]) return (UIScrollView *)view;
    for (UIView *sub in view.subviews) {
        UIScrollView *found = _sci_findScrollView(sub);
        if (found) return found;
    }
    return nil;
}

static void _sci_applyHideList(UIViewController *vc, BOOL hidden, NSInteger labelTag, NSString *labelText) {
    UIScrollView *list = _sci_findScrollView(vc.view);
    list.hidden = hidden;

    if (hidden) {
        if (![vc.view viewWithTag:labelTag]) {
            UILabel *label = [[UILabel alloc] init];
            label.tag = labelTag;
            label.text = labelText;
            label.textColor = [UIColor secondaryLabelColor];
            label.font = [UIFont systemFontOfSize:16];
            label.translatesAutoresizingMaskIntoConstraints = NO;
            [vc.view addSubview:label];
            [NSLayoutConstraint activateConstraints:@[
                [label.centerXAnchor constraintEqualToAnchor:vc.view.centerXAnchor],
                [label.centerYAnchor constraintEqualToAnchor:vc.view.centerYAnchor],
            ]];
        }
    } else {
        [[vc.view viewWithTag:labelTag] removeFromSuperview];
    }
}

%hook UIViewController

- (void)viewDidAppear:(BOOL)animated {
    %orig;

    if (_sci_isBlockedUsersVC(self)) {
        _sci_applyHideList(self, hideBlockedUsersEnabled(), SCI_BLOCKED_LABEL_TAG, @"No blocked users");
    } else if (_sci_isRestrictedUsersVC(self)) {
        _sci_applyHideList(self, hideRestrictedUsersEnabled(), SCI_RESTRICT_LABEL_TAG, @"No restricted accounts");
    }
}

%end
