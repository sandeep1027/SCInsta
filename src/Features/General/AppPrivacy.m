#import <LocalAuthentication/LocalAuthentication.h>
#import <UIKit/UIKit.h>

#import "../../Utils.h"
#import "AppPrivacy.h"
#import "SPKStrings.h"

// Two features on one cover window:
//
//   App Switcher Privacy   Covers Instagram whenever it stops being the active app, so
//                          the app switcher shows a blank card instead of a chat.
//   Lock Instagram         Keeps the cover up, with an Unlock button, until the owner
//                          authenticates with Face ID, Touch ID or the device passcode.
//                          Engaged on every cold launch, and after the app has been in
//                          the background for the chosen time.
//
// Neither touches Instagram's own views, so neither can interfere with its touch
// handling: the window sits above them and is hidden again when there is nothing to
// protect.

static NSString *const kSPKAppLockKey = @"general_app_lock";
static NSString *const kSPKAppLockDelayKey = @"general_app_lock_delay";
static NSString *const kSPKAppSwitcherPrivacyKey = @"general_privacy_app_switcher";

BOOL SPKAppLockIsAvailable(void) {
    LAContext *context = [LAContext new];
    return [context canEvaluatePolicy:LAPolicyDeviceOwnerAuthentication error:nil];
}

#pragma mark - Cover

@interface SPKAppPrivacyCoverViewController : UIViewController
@property (nonatomic, copy) void (^unlockHandler)(void);
@property (nonatomic, strong) UIStackView *lockedStack;
- (void)setLockedUIVisible:(BOOL)visible;
@end

@implementation SPKAppPrivacyCoverViewController

- (void)viewDidLoad {
    [super viewDidLoad];
    // Opaque on purpose: a blur still shows the shape of what is behind it.
    self.view.backgroundColor = UIColor.systemBackgroundColor;

    UIImageSymbolConfiguration *configuration = [UIImageSymbolConfiguration configurationWithPointSize:44.0 weight:UIImageSymbolWeightRegular];
    UIImageView *icon = [[UIImageView alloc] initWithImage:[UIImage systemImageNamed:@"lock.fill" withConfiguration:configuration]];
    icon.tintColor = UIColor.secondaryLabelColor;

    UILabel *title = [UILabel new];
    title.text = SPKL(@"GENERAL_APP_LOCK_LOCKED_TITLE");
    title.font = [UIFont preferredFontForTextStyle:UIFontTextStyleHeadline];
    title.textColor = UIColor.labelColor;
    title.textAlignment = NSTextAlignmentCenter;

    UIButton *unlock = [UIButton buttonWithType:UIButtonTypeSystem];
    [unlock setTitle:SPKL(@"GENERAL_APP_LOCK_UNLOCK_BUTTON") forState:UIControlStateNormal];
    unlock.titleLabel.font = [UIFont preferredFontForTextStyle:UIFontTextStyleBody];
    [unlock addTarget:self action:@selector(unlockTapped) forControlEvents:UIControlEventTouchUpInside];

    UIStackView *stack = [[UIStackView alloc] initWithArrangedSubviews:@[ icon, title, unlock ]];
    stack.axis = UILayoutConstraintAxisVertical;
    stack.alignment = UIStackViewAlignmentCenter;
    stack.spacing = 16.0;
    stack.translatesAutoresizingMaskIntoConstraints = NO;
    stack.hidden = YES;
    [self.view addSubview:stack];
    [NSLayoutConstraint activateConstraints:@[
        [stack.centerXAnchor constraintEqualToAnchor:self.view.centerXAnchor],
        [stack.centerYAnchor constraintEqualToAnchor:self.view.centerYAnchor],
    ]];
    self.lockedStack = stack;
}

- (void)setLockedUIVisible:(BOOL)visible {
    [self loadViewIfNeeded];
    self.lockedStack.hidden = !visible;
}

- (void)unlockTapped {
    if (self.unlockHandler)
        self.unlockHandler();
}

@end

#pragma mark - State

static UIWindow *SPKAppPrivacyWindow;
static SPKAppPrivacyCoverViewController *SPKAppPrivacyCover;
// Content must stay covered until the owner authenticates.
static BOOL SPKAppPrivacyLocked;
static BOOL SPKAppPrivacyAuthenticating;
static NSDate *SPKAppPrivacyBackgroundedAt;

static BOOL SPKAppLockEnabled(void) {
    return [SPKUtils getBoolPref:kSPKAppLockKey] && SPKAppLockIsAvailable();
}

static BOOL SPKAppSwitcherPrivacyEnabled(void) {
    return [SPKUtils getBoolPref:kSPKAppSwitcherPrivacyKey];
}

static NSTimeInterval SPKAppLockDelay(void) {
    NSString *value = [SPKUtils getStringPref:kSPKAppLockDelayKey];
    return MAX(0.0, value.doubleValue);
}

static void SPKAppPrivacyAuthenticate(void);

static void SPKAppPrivacyShowCover(BOOL locked) {
    if (!SPKAppPrivacyWindow) {
        UIWindow *window = [[UIWindow alloc] initWithFrame:UIScreen.mainScreen.bounds];
        // An app without a scene manifest has no scene to join; one with a scene needs it.
        for (UIScene *scene in UIApplication.sharedApplication.connectedScenes) {
            if ([scene isKindOfClass:[UIWindowScene class]]) {
                window.windowScene = (UIWindowScene *)scene;
                break;
            }
        }
        window.windowLevel = UIWindowLevelAlert + 100.0;
        SPKAppPrivacyCover = [SPKAppPrivacyCoverViewController new];
        SPKAppPrivacyCover.unlockHandler = ^{
            SPKAppPrivacyAuthenticate();
        };
        window.rootViewController = SPKAppPrivacyCover;
        SPKAppPrivacyWindow = window;
    }
    if (locked) {
        // A keyboard window sits above ordinary ones, so close it before covering.
        [UIApplication.sharedApplication sendAction:@selector(resignFirstResponder) to:nil from:nil forEvent:nil];
    }
    [SPKAppPrivacyCover setLockedUIVisible:locked];
    SPKAppPrivacyWindow.hidden = NO;
}

static void SPKAppPrivacyHideCover(void) {
    SPKAppPrivacyWindow.hidden = YES;
}

static void SPKAppPrivacyAuthenticate(void) {
    if (!SPKAppPrivacyLocked || SPKAppPrivacyAuthenticating)
        return;

    LAContext *context = [LAContext new];
    NSError *availabilityError = nil;
    if (![context canEvaluatePolicy:LAPolicyDeviceOwnerAuthentication error:&availabilityError]) {
        // Never lock the owner out of their own app: with no way to authenticate, the
        // lock stays open.
        SPKLog(@"General", @"[Sparkle AppLock] Cannot authenticate, leaving the app open error=%@", availabilityError);
        SPKAppPrivacyLocked = NO;
        SPKAppPrivacyHideCover();
        return;
    }

    SPKAppPrivacyAuthenticating = YES;
    [context evaluatePolicy:LAPolicyDeviceOwnerAuthentication
            localizedReason:SPKL(@"GENERAL_APP_LOCK_UNLOCK_REASON")
                      reply:^(BOOL success, NSError *error) {
                          dispatch_async(dispatch_get_main_queue(), ^{
                              SPKAppPrivacyAuthenticating = NO;
                              if (success) {
                                  SPKLog(@"General", @"[Sparkle AppLock] Unlocked");
                                  SPKAppPrivacyLocked = NO;
                                  SPKAppPrivacyHideCover();
                                  return;
                              }
                              SPKLog(@"General", @"[Sparkle AppLock] Not unlocked error=%@", error);
                              // Stays covered; the Unlock button tries again.
                              SPKAppPrivacyShowCover(YES);
                          });
                      }];
}

#pragma mark - Lifecycle

static void SPKAppPrivacyWillResignActive(void) {
    // The system's own authentication sheet takes focus while it is up.
    if (SPKAppPrivacyAuthenticating)
        return;
    if (SPKAppPrivacyLocked)
        SPKAppPrivacyShowCover(YES);
    else if (SPKAppSwitcherPrivacyEnabled() || SPKAppLockEnabled())
        SPKAppPrivacyShowCover(NO);
}

static void SPKAppPrivacyDidEnterBackground(void) {
    if (SPKAppLockEnabled() && !SPKAppPrivacyLocked)
        SPKAppPrivacyBackgroundedAt = [NSDate date];
}

static void SPKAppPrivacyWillEnterForeground(void) {
    NSDate *left = SPKAppPrivacyBackgroundedAt;
    SPKAppPrivacyBackgroundedAt = nil;
    if (!left || !SPKAppLockEnabled())
        return;
    if (-[left timeIntervalSinceNow] >= SPKAppLockDelay()) {
        SPKAppPrivacyLocked = YES;
        SPKLog(@"General", @"[Sparkle AppLock] Locked after %.0fs away", -[left timeIntervalSinceNow]);
        // Before the first frame, so no chat flashes up.
        SPKAppPrivacyShowCover(YES);
    }
}

static void SPKAppPrivacyDidBecomeActive(void) {
    if (SPKAppPrivacyAuthenticating)
        return;
    if (SPKAppPrivacyLocked && !SPKAppLockEnabled()) {
        // Switched off while locked.
        SPKAppPrivacyLocked = NO;
    }
    if (SPKAppPrivacyLocked) {
        SPKAppPrivacyShowCover(YES);
        SPKAppPrivacyAuthenticate();
        return;
    }
    SPKAppPrivacyHideCover();
}

void SPKInstallAppPrivacyHooksIfNeeded(void) {
    static dispatch_once_t onceToken;
    dispatch_once(&onceToken, ^{
        NSNotificationCenter *center = NSNotificationCenter.defaultCenter;
        NSOperationQueue *main = NSOperationQueue.mainQueue;
        [center addObserverForName:UIApplicationWillResignActiveNotification object:nil queue:main usingBlock:^(__unused NSNotification *note) {
            SPKAppPrivacyWillResignActive();
        }];
        [center addObserverForName:UIApplicationDidEnterBackgroundNotification object:nil queue:main usingBlock:^(__unused NSNotification *note) {
            SPKAppPrivacyDidEnterBackground();
        }];
        [center addObserverForName:UIApplicationWillEnterForegroundNotification object:nil queue:main usingBlock:^(__unused NSNotification *note) {
            SPKAppPrivacyWillEnterForeground();
        }];
        [center addObserverForName:UIApplicationDidBecomeActiveNotification object:nil queue:main usingBlock:^(__unused NSNotification *note) {
            SPKAppPrivacyDidBecomeActive();
        }];

        // A cold launch always starts locked.
        if (SPKAppLockEnabled()) {
            SPKAppPrivacyLocked = YES;
            dispatch_async(dispatch_get_main_queue(), ^{
                SPKAppPrivacyShowCover(YES);
                if (UIApplication.sharedApplication.applicationState == UIApplicationStateActive)
                    SPKAppPrivacyAuthenticate();
            });
        }
        SPKLog(@"General", @"[Sparkle AppLock] Installed lock=%d switcher=%d", SPKAppLockEnabled(), SPKAppSwitcherPrivacyEnabled());
    });
}
