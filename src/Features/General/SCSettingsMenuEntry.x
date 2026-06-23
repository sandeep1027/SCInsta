#import "../../InstagramHeaders.h"
#import "../../Settings/SCISettingsViewController.h"
#import <objc/runtime.h>

// Show SCInsta tweak settings by holding on the settings/more icon under profile for ~1 second
// In IG 432+, IGBadgedNavigationButton moved to IGProfileNavigation module as a Swift class
// We use runtime to find and hook the Swift class directly

static const char *kSCISettingsGestureKey = "kSCISettingsGestureKey";

// Custom gesture recognizer that only allows simultaneous recognition with gestures on the same view
@interface SCISettingsLongPressGestureRecognizer : UILongPressGestureRecognizer
@end

@implementation SCISettingsLongPressGestureRecognizer
- (BOOL)shouldRecognizeSimultaneouslyWithGestureRecognizer:(UIGestureRecognizer *)otherGestureRecognizer {
    return (otherGestureRecognizer.view == self.view);
}
@end

// Helper function to add long press gesture to a button
static void sci_addLongPressToButton(UIButton *button) {
    if (objc_getAssociatedObject(button, kSCISettingsGestureKey)) return;
    
    NSLog(@"[SCInsta] Adding long press gesture to UIButton");
    
    SCISettingsLongPressGestureRecognizer *longPress = [[SCISettingsLongPressGestureRecognizer alloc] initWithTarget:button action:@selector(sci_handleLongPress:)];
    longPress.minimumPressDuration = 0.5;
    [button addGestureRecognizer:longPress];
    objc_setAssociatedObject(button, kSCISettingsGestureKey, longPress, OBJC_ASSOCIATION_RETAIN_NONATOMIC);
}

// Category to add method to UIButton
@interface UIButton (SCISettings)
- (void)sci_handleLongPress:(UILongPressGestureRecognizer *)sender;
@end

@implementation UIButton (SCISettings)
- (void)sci_handleLongPress:(UILongPressGestureRecognizer *)sender {
    if (sender.state != UIGestureRecognizerStateBegan) return;
    NSLog(@"[SCInsta] Tweak settings gesture activated");
    [SCIUtils showSettingsVC:[self window]];
}
@end

// Runtime hook setup - find the Swift class and hook its layoutSubviews
static void sci_hookBadgedNavigationButton() {
    // Find the Swift class by name
    Class badgedNavClass = NSClassFromString(@"IGProfileNavigation.IGBadgedNavigationButton");
    if (!badgedNavClass) {
        NSLog(@"[SCInsta] Could not find IGProfileNavigation.IGBadgedNavigationButton class");
        return;
    }
    
    NSLog(@"[SCInsta] Found class: %@", badgedNavClass);
    
    // Get the original layoutSubviews method
    Method originalMethod = class_getInstanceMethod(badgedNavClass, @selector(layoutSubviews));
    if (!originalMethod) {
        NSLog(@"[SCInsta] Could not find layoutSubviews method");
        return;
    }
    
    // CRITICAL: Save the original IMP BEFORE replacing it
    IMP originalIMP = method_getImplementation(originalMethod);
    
    // Create our replacement method implementation
    IMP replacementIMP = imp_implementationWithBlock(^void(id self) {
        // Call the original layoutSubviews using the saved IMP
        void (*origLayoutSubviews)(id, SEL) = (void (*)(id, SEL))originalIMP;
        origLayoutSubviews(self, @selector(layoutSubviews));
        
        // Find the inner UIButton and add our gesture
        if ([self isKindOfClass:[UIView class]]) {
            for (UIView *subview in ((UIView *)self).subviews) {
                if ([subview isKindOfClass:[UIButton class]]) {
                    sci_addLongPressToButton((UIButton *)subview);
                    break;
                }
            }
        }
    });
    
    // Replace the method implementation
    method_setImplementation(originalMethod, replacementIMP);
    NSLog(@"[SCInsta] Successfully hooked layoutSubviews on IGBadgedNavigationButton");
}

// Hook application launch to set up our runtime hooks
%hook IGInstagramAppDelegate

- (_Bool)application:(UIApplication *)application didFinishLaunchingWithOptions:(id)arg2 {
    BOOL result = %orig;
    
    // Set up runtime hooks after app launches
    dispatch_async(dispatch_get_main_queue(), ^{
        sci_hookBadgedNavigationButton();
    });
    
    return result;
}

%end

// Quick access to tweak settings by holding on home tab button
%hook IGTabBarButton
- (void)didMoveToSuperview {
    %orig;

    // Only work on home/feed tab
    if (![self.accessibilityIdentifier isEqualToString:@"mainfeed-tab"]) return;
    
    if ([SCIUtils getBoolPref:@"settings_shortcut"]) {
        UILongPressGestureRecognizer *longPress = [[UILongPressGestureRecognizer alloc] initWithTarget:self action:@selector(handleLongPress:)];
        longPress.minimumPressDuration = 0.3;
        
        // Take precidence over existing gesture recognizers
        for (UIGestureRecognizer *existing in self.gestureRecognizers) {
            [existing requireGestureRecognizerToFail:longPress];
        }
        
        [self addGestureRecognizer:longPress];
    }
}
%new - (void)handleLongPress:(UILongPressGestureRecognizer *)sender {
    if (sender.state != UIGestureRecognizerStateBegan) return;

    [SCIUtils showSettingsVC:[self window]];
}
%end