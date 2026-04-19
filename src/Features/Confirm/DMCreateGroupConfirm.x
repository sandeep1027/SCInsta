#import "../../Utils.h"

// Shows a confirmation alert before creating a new group DM from the share/forward sheet.
// Regram: DM_SHARE_SHEET_CONFIRM_CREATE_GROUP_ALERT_ACTION / _MESSAGE

// IG421: IGDirectShareSheetViewController is gone.
// IGDirectRecipientListViewController._finishActionButtonTapped is the "Send"/"Next" tap handler
// and fires for both group DM creation and forwarding.
%hook IGDirectRecipientListViewController

// "Send" / "Next" button tapped
- (void)_finishActionButtonTapped {
    if (![SCIUtils getBoolPref:@"dm_create_group_confirm"]) {
        %orig;
        return;
    }

    // Only show confirmation when multiple recipients are selected (i.e. a group DM)
    NSArray *recipients = nil;
    @try { recipients = [(id)self valueForKey:@"_createdRecipients"]; } @catch (...) {}
    if (recipients.count < 2) {
        %orig;
        return;
    }

    [SCIUtils showConfirmation:^{ %orig; }
                         title:@"Create a group DM with the selected people?"];
}

%end
