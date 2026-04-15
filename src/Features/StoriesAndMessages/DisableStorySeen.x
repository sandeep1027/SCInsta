#import "../../Utils.h"
#import "../../InstagramHeaders.h"
#import "SCIMarkSeenUsersManager.h"

// Returns whether seen receipt should be sent for the given story author.
static BOOL sciShouldSendStorySeen(NSString *authorUsername) {
    SCIMarkSeenUsersManager *mgr = [SCIMarkSeenUsersManager shared];
    if ([mgr isUsernameIncluded:authorUsername]) return YES;
    if ([mgr isUsernameExcluded:authorUsername]) return NO;
    return ![SCIUtils getBoolPref:@"no_seen_receipt"];
}

%hook IGStorySeenStateUploader
- (id)initWithUserSessionPK:(id)arg1 networker:(id)arg2 {
    if ([SCIUtils getBoolPref:@"no_seen_receipt"]) {
        NSLog(@"[SCInsta] Prevented seen receipt from being sent");
        return nil;
    }
    return %orig;
}

- (id)networker {
    if ([SCIUtils getBoolPref:@"no_seen_receipt"]) {
        NSLog(@"[SCInsta] Prevented seen receipt from being sent");
        return nil;
    }
    return %orig;
}
%end

// Per-user seen control
%hook IGStoryViewerViewModel
- (void)markStorySeen:(id)story {
    NSString *author = nil;
    @try {
        id user = [story valueForKey:@"user"];
        if (!user) user = [story valueForKey:@"owner"];
        author = [user valueForKey:@"username"];
    } @catch (...) {}

    if (!sciShouldSendStorySeen(author)) {
        NSLog(@"[SCInsta] Suppressed story seen for @%@", author ?: @"?");
        return;
    }
    %orig;
}
%end
