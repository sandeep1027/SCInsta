#import "../../Utils.h"
#import "SCITypingExclusionsManager.h"

%hook IGDirectTypingStatusService
- (void)updateOutgoingStatusIsActive:(_Bool)active threadKey:(id)key threadMetadata:(id)metadata typingStatusType:(long long)type {
    if ([SCIUtils getBoolPref:@"disable_typing_status"]) {
        // Per-chat override: excluded threads still show typing (excluded from suppression)
        NSString *threadId = nil;
        @try {
            threadId = [key valueForKey:@"key"];
            if (!threadId) threadId = [key isKindOfClass:[NSString class]] ? key : [key description];
        } @catch (...) {}

        if (threadId.length && [[SCITypingExclusionsManager shared] isThreadExcluded:threadId]) {
            // This thread is excluded from hide-typing → allow typing to go through
            return %orig(active, key, metadata, type);
        }

        return; // suppress typing status
    }

    return %orig(active, key, metadata, type);
}
%end
