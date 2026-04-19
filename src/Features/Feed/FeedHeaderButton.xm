#import "../../Utils.h"
#import "../../InstagramHeaders.h"
#import "../../Settings/SCISettingsViewController.h"
#import "../StoriesAndMessages/SCIStoriesArchiveViewController.h"
#import "../StoriesAndMessages/SCIUnsentMessagesLogViewController.h"

// Adds a customisable shortcut button to the Instagram feed header.
// The action is controlled by pref key `feed_header_button_action`:
//   "settings"       → SCInsta settings
//   "downloads"      → open Files/Photos app (no internal download manager VC yet)
//   "stories_archive"→ SCIStoriesArchiveViewController
//   "unsent_messages"→ SCIUnsentMessagesLogViewController
// Regram: FEED_HEADER_BUTTON_DEFAULT_ACTION / _DOWNLOADS / _SETTINGS / _STORIES_ARCHIVE / _UNSENT_MESSAGES

// Maps action string → SF Symbol name
static NSString *sciHeaderButtonIcon(void) {
    NSString *action = [[NSUserDefaults standardUserDefaults]
        stringForKey:@"feed_header_button_action"] ?: @"settings";
    if ([action isEqualToString:@"stories_archive"])  return @"archivebox";
    if ([action isEqualToString:@"unsent_messages"])  return @"envelope.badge";
    if ([action isEqualToString:@"downloads"])        return @"arrow.down.circle";
    return @"gearshape"; // default: settings
}

// IG421: IGMainFeedAppHeaderController is gone; IGMainFeedViewController is the
// main feed view controller and owns the navigation item.
%hook IGMainFeedViewController

- (void)viewDidLoad {
    %orig;
    if ([SCIUtils getBoolPref:@"feed_header_button"])
        [(id)self sciAddFeedHeaderShortcutButton];
}

%new - (void)sciAddFeedHeaderShortcutButton {
    // Add a bar button item. IGMainFeedAppHeaderController is a UIViewController
    // whose view is the app header containing navigation items.
    UIBarButtonItem *btn = [[UIBarButtonItem alloc]
        initWithImage:[UIImage systemImageNamed:sciHeaderButtonIcon()]
                style:UIBarButtonItemStylePlain
               target:self
               action:@selector(sciHeaderButtonTapped:)];
    btn.accessibilityLabel = @"sci_feed_header_button";

    NSMutableArray *items = [self.navigationItem.rightBarButtonItems mutableCopy]
        ?: [NSMutableArray new];
    [items addObject:btn];
    self.navigationItem.rightBarButtonItems = items;
}

%new - (void)sciHeaderButtonTapped:(UIBarButtonItem *)sender {
    NSString *action = [[NSUserDefaults standardUserDefaults]
        stringForKey:@"feed_header_button_action"] ?: @"settings";

    if ([action isEqualToString:@"settings"]) {
        [SCIUtils showSettingsVC:self.view.window];
        return;
    }

    UIViewController *destVC = nil;

    if ([action isEqualToString:@"stories_archive"]) {
        SCIStoriesArchiveViewController *vc = [[SCIStoriesArchiveViewController alloc] init];
        destVC = [[UINavigationController alloc] initWithRootViewController:vc];
    } else if ([action isEqualToString:@"unsent_messages"]) {
        SCIUnsentMessagesLogViewController *vc = [[SCIUnsentMessagesLogViewController alloc] init];
        destVC = [[UINavigationController alloc] initWithRootViewController:vc];
    } else if ([action isEqualToString:@"downloads"]) {
        // Open the Files app — no internal downloads manager yet
        NSURL *filesURL = [NSURL URLWithString:@"shareddocuments://"];
        if ([[UIApplication sharedApplication] canOpenURL:filesURL]) {
            [[UIApplication sharedApplication] openURL:filesURL options:@{} completionHandler:nil];
        }
        return;
    }

    if (destVC) {
        [topMostController() presentViewController:destVC animated:YES completion:nil];
    }
}

%end
