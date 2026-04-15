#import "../../Utils.h"

// Shows a confirmation alert before creating a new group DM from the share/forward sheet.
// Regram: DM_SHARE_SHEET_CONFIRM_CREATE_GROUP_ALERT_ACTION / _MESSAGE

%hook IGDirectShareSheetViewController

// Intercept the action that fires when the user taps "Next" / "Create Group"
- (void)_createGroupWithSelectedRecipientsAndMessage:(id)messageInfo {
    if (![SCIUtils getBoolPref:@"dm_create_group_confirm"]) {
        %orig;
        return;
    }
    [SCIUtils showConfirmation:^{ %orig; }
                         title:@"Create a group DM with the selected people?"];
}

// Fallback — older method name variant
- (void)_sendSelectedGroupChatMessage:(id)msg {
    if (![SCIUtils getBoolPref:@"dm_create_group_confirm"]) {
        %orig;
        return;
    }
    [SCIUtils showConfirmation:^{ %orig; }
                         title:@"Create a group DM with the selected people?"];
}

%end
