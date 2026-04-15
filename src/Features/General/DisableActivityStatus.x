#import "../../Utils.h"

// Disables sharing your online / activity status with others.
// IGActivityStatusSetting stores whether presence sharing is enabled.
// We override the getter to always return NO when the user has toggled
// "Disable activity status" in SCInsta settings.

%hook IGActivityStatusSetting

- (BOOL)isEnabled {
    if ([SCIUtils getBoolPref:@"disable_activity_status"]) {
        return NO;
    }
    return %orig;
}

// Also block the setter so the app can't re-enable it mid-session
- (void)setEnabled:(BOOL)enabled {
    if ([SCIUtils getBoolPref:@"disable_activity_status"]) {
        %orig(NO);
        return;
    }
    %orig;
}

%end
