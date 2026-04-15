#import <UIKit/UIKit.h>

/// Displays captured unsent messages from the sci_unsent_messages_log NSUserDefaults key.
/// Supports clearing all entries and copying individual messages.
/// Regram: DM_KEEP_UNSENT_MSGS_LOGS_LIST_TITLE / _CLEAR_ACTION / _SETTINGS_ACTION /
///         DM_KEEP_UNSENT_MSGS_INFO_ALERT_* / DM_KEEP_UNSENT_MSGS_LIST_RELOAD_ALERT_*

@interface SCIUnsentMessagesLogViewController : UITableViewController
@end
