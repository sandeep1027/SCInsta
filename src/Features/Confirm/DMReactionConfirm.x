#import "../../Utils.h"
#import "../../InstagramHeaders.h"

// Confirm before reacting to DM messages.
//
// Features:
//  - dm_doubletap_confirm: confirms before the double-tap heart reaction is sent on a message
//  - dm_msg_reaction_confirm: confirms before an emoji reaction (from the reaction bar) is sent

// ─────────────────────────────────────────────────────────────────────────────
// Confirm double-tap heart on DM text messages
// ─────────────────────────────────────────────────────────────────────────────

%hook IGDirectTextMessageSectionController

- (void)didDoubleTapMessageId:(id)messageId {
    if ([SCIUtils getBoolPref:@"dm_doubletap_confirm"]) {
        [SCIUtils showConfirmation:^{ %orig(messageId); } title:@"Send heart reaction?"];
    } else {
        %orig(messageId);
    }
}

- (void)didDoubleTapBubbleView:(id)bubbleView {
    if ([SCIUtils getBoolPref:@"dm_doubletap_confirm"]) {
        [SCIUtils showConfirmation:^{ %orig(bubbleView); } title:@"Send heart reaction?"];
    } else {
        %orig(bubbleView);
    }
}

%end

// Media pile messages (images/videos in DMs) also support double-tap heart
%hook IGDirectMediaPileMessageSectionController

- (void)didDoubleTapMessageId:(id)messageId {
    if ([SCIUtils getBoolPref:@"dm_doubletap_confirm"]) {
        [SCIUtils showConfirmation:^{ %orig(messageId); } title:@"Send heart reaction?"];
    } else {
        %orig(messageId);
    }
}

%end

// ─────────────────────────────────────────────────────────────────────────────
// Confirm emoji reaction from the reaction bar (quick-react tray)
// ─────────────────────────────────────────────────────────────────────────────

// IGDirectThreadViewController owns reactWithEmojiReactionForCell:emoji:...
%hook IGDirectThreadViewController

- (void)reactWithEmojiReactionForCell:(id)cell emoji:(id)emoji isSuperReact:(BOOL)isSuperReact messageViewModel:(id)messageViewModel actionSource:(id)actionSource bottomSheetSessionId:(id)sessionId {
    if ([SCIUtils getBoolPref:@"dm_msg_reaction_confirm"]) {
        NSString *emojiStr = [emoji respondsToSelector:@selector(description)] ? [emoji description] : @"emoji";
        NSString *title = [NSString stringWithFormat:@"React with %@?", emojiStr];
        [SCIUtils showConfirmation:^{
            %orig(cell, emoji, isSuperReact, messageViewModel, actionSource, sessionId);
        } title:title];
    } else {
        %orig(cell, emoji, isSuperReact, messageViewModel, actionSource, sessionId);
    }
}

%end
