#import "../../Utils.h"
#import "../../InstagramHeaders.h"

// Adds "Edit History" to the DM text message context menu.
// When an Instagram DM has been edited, tapping "Edit History" shows the previous versions.
// Regram: DM_SHOW_EDIT_HISTORY_TITLE / DM_SHOW_EDIT_HISTORY_NO_EDITS_FOOTER
//
// NOTE: Instagram's edit-history key in the message view model may vary across versions.
//       Common key names tried here: editHistory, textEditHistory, editedVersions.

static void sciShowEditHistory(id messageViewModel) {
    NSMutableString *history = [NSMutableString string];
    NSArray *edits = nil;

    @try {
        edits = [messageViewModel valueForKey:@"editHistory"];
        if (!edits) edits = [messageViewModel valueForKey:@"textEditHistory"];
        if (!edits) edits = [messageViewModel valueForKey:@"editedVersions"];
        if (!edits) edits = [messageViewModel valueForKey:@"previousVersions"];
    } @catch (...) {}

    if (!edits.count) {
        NSString *currentText = nil;
        @try {
            currentText = [messageViewModel valueForKey:@"text"];
        } @catch (...) {}

        UIAlertController *ac = [UIAlertController
            alertControllerWithTitle:@"Edit History"
                             message:@"This message has no recorded edit history."
                      preferredStyle:UIAlertControllerStyleAlert];
        [ac addAction:[UIAlertAction actionWithTitle:@"OK" style:UIAlertActionStyleDefault handler:nil]];
        [topMostController() presentViewController:ac animated:YES completion:nil];
        return;
    }

    NSDateFormatter *df = [[NSDateFormatter alloc] init];
    df.dateStyle = NSDateFormatterShortStyle;
    df.timeStyle = NSDateFormatterShortStyle;

    [history appendString:@"Previous versions (newest first):\n\n"];
    for (id edit in edits) {
        NSString *text = nil;
        id timestamp = nil;
        @try {
            text      = [edit valueForKey:@"text"];
            timestamp = [edit valueForKey:@"timestamp"];
            if (!timestamp) timestamp = [edit valueForKey:@"editTime"];
        } @catch (...) {}

        NSString *dateStr = @"";
        if ([timestamp isKindOfClass:[NSNumber class]]) {
            NSDate *d = [NSDate dateWithTimeIntervalSince1970:[timestamp doubleValue]];
            dateStr = [df stringFromDate:d];
        }

        if (text || dateStr) {
            [history appendFormat:@"[%@]\n%@\n\n", dateStr, text ?: @"(media)"];
        }
    }

    UIAlertController *ac = [UIAlertController
        alertControllerWithTitle:@"Edit History"
                         message:history
                  preferredStyle:UIAlertControllerStyleAlert];
    [ac addAction:[UIAlertAction actionWithTitle:@"Copy All"
                                          style:UIAlertActionStyleDefault
                                        handler:^(UIAlertAction *a) {
        [UIPasteboard generalPasteboard].string = history;
    }]];
    [ac addAction:[UIAlertAction actionWithTitle:@"Close"
                                          style:UIAlertActionStyleCancel
                                        handler:nil]];
    [topMostController() presentViewController:ac animated:YES completion:nil];
}

// ─── Hook text message section controller ────────────────────────────────────

%hook IGDirectTextMessageSectionController

// Inject "Edit History" item into the existing long-press context menu.
// Instagram uses didSelectContextMenuAction:forMessage: or similar.
- (NSArray *)menuItems {
    NSArray *orig = %orig;
    if (![SCIUtils getBoolPref:@"dm_show_edit_history"]) return orig;

    // Check if this message was edited
    id msgVM = nil;
    BOOL edited = NO;
    @try {
        msgVM  = [self valueForKey:@"messageViewModel"];
        if (!msgVM) msgVM = [self valueForKey:@"_messageViewModel"];
        edited = [[msgVM valueForKey:@"isEdited"] boolValue];
        if (!edited) edited = [[msgVM valueForKey:@"hasEditHistory"] boolValue];
    } @catch (...) {}

    if (!edited || !msgVM) return orig;

    // Build a UIMenuItem that triggers the history display
    UIMenuItem *item = [[UIMenuItem alloc]
        initWithTitle:@"Edit History"
               action:@selector(sciShowEditHistoryForMessage:)];

    NSMutableArray *items = orig ? [orig mutableCopy] : [NSMutableArray new];
    [items addObject:item];
    return items;
}

%new - (void)sciShowEditHistoryForMessage:(id)sender {
    id msgVM = nil;
    @try {
        msgVM = [self valueForKey:@"messageViewModel"];
        if (!msgVM) msgVM = [self valueForKey:@"_messageViewModel"];
    } @catch (...) {}
    if (msgVM) sciShowEditHistory(msgVM);
}

%end
