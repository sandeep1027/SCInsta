#import "../../Utils.h"
#import "../../InstagramHeaders.h"

// Intercepts when a user unsends their own message in a DM thread.
// Captures the message text before the deletion is processed and saves it
// to NSUserDefaults with timestamp and sender info for later review.
// A banner notification is shown when a message is captured.

#define UNSENT_MSGS_KEY @"sci_unsent_messages_log"
#define UNSENT_MSGS_MAX 200

// Store captured text keyed by messageId so we look it up on deletion
static NSMutableDictionary *sPendingUnsentTexts = nil;

// Write a log entry to persistent storage
static void saveUnsentEntry(NSString *threadId, NSString *messageId, NSString *senderUsername, NSString *text, NSString *mediaDescription) {
    NSUserDefaults *defaults = [NSUserDefaults standardUserDefaults];
    NSMutableArray *log = [[[defaults arrayForKey:UNSENT_MSGS_KEY] mutableCopy] ?: [NSMutableArray new] mutableCopy];

    NSDictionary *entry = @{
        @"threadId":   threadId ?: @"",
        @"messageId":  messageId ?: @"",
        @"sender":     senderUsername ?: @"Unknown",
        @"text":       text ?: mediaDescription ?: @"(media)",
        @"date":       @([[NSDate date] timeIntervalSince1970])
    };
    [log insertObject:entry atIndex:0];
    if (log.count > UNSENT_MSGS_MAX) {
        [log removeObjectsInRange:NSMakeRange(UNSENT_MSGS_MAX, log.count - UNSENT_MSGS_MAX)];
    }
    [defaults setObject:log forKey:UNSENT_MSGS_KEY];
    [defaults synchronize];
}

// ─────────────────────────────────────────────────────────────────────────────
// Hook the text message view model to grab text just before unsend is triggered
// ─────────────────────────────────────────────────────────────────────────────

%hook IGDirectTextMessageSectionController

// Called when the user taps "Unsend" in the message menu for a text message.
// Before forwarding to orig, capture the message text.
- (void)menuController:(id)menu didPerformUnsendForMessage:(id)messageViewModel {
    if ([SCIUtils getBoolPref:@"keep_unsent_messages"]) {
        if (!sPendingUnsentTexts) {
            sPendingUnsentTexts = [NSMutableDictionary new];
        }

        // Try to extract text from the message view model (runtime key-value)
        NSString *text = nil;
        NSString *msgId = nil;
        NSString *sender = nil;
        NSString *threadId = nil;

        @try {
            text     = [messageViewModel valueForKey:@"text"];
            msgId    = [messageViewModel valueForKey:@"messageId"];
            sender   = [messageViewModel valueForKey:@"authorUsername"];
            threadId = [messageViewModel valueForKey:@"threadId"];

            // Fall back to attributed string if plain text is nil
            if (!text) {
                id attributed = [messageViewModel valueForKey:@"attributedText"];
                if ([attributed respondsToSelector:@selector(string)]) {
                    text = [attributed string];
                }
            }
        } @catch (...) {}

        if (text.length || msgId.length) {
            saveUnsentEntry(threadId, msgId, sender, text, nil);
            [SCIUtils showToastForDuration:3.0
                                     title:[NSString stringWithFormat:@"Captured unsent message from @%@", sender ?: @"someone"]
                                  subtitle:text.length > 60 ? [NSString stringWithFormat:@"%@…", [text substringToIndex:60]] : text];
        }
    }
    %orig(menu, messageViewModel);
}

%end

// ─────────────────────────────────────────────────────────────────────────────
// Also catch media-message unsends via the media pile section controller
// ─────────────────────────────────────────────────────────────────────────────

%hook IGDirectMediaPileMessageSectionController

- (void)menuController:(id)menu didPerformUnsendForMessage:(id)messageViewModel {
    if ([SCIUtils getBoolPref:@"keep_unsent_messages"]) {
        NSString *sender = nil;
        NSString *msgId  = nil;
        NSString *threadId = nil;
        NSString *mediaDesc = @"(media)";

        @try {
            sender   = [messageViewModel valueForKey:@"authorUsername"];
            msgId    = [messageViewModel valueForKey:@"messageId"];
            threadId = [messageViewModel valueForKey:@"threadId"];
        } @catch (...) {}

        saveUnsentEntry(threadId, msgId, sender, nil, mediaDesc);
        [SCIUtils showToastForDuration:3.0
                                 title:[NSString stringWithFormat:@"Captured unsent media from @%@", sender ?: @"someone"]
                              subtitle:nil];
    }
    %orig(menu, messageViewModel);
}

%end
