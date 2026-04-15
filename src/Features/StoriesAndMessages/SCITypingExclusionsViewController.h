#import <UIKit/UIKit.h>

/// Two-section table view showing:
///   Section 0 – Excluded chats (typing IS shown despite global toggle)
///   Section 1 – All known chats (can be added to excluded list)
/// Regram: DM_HIDE_TYPING_EXCLUDED_CHATS_LABEL / _ADD_TO / _REMOVE_FROM

@interface SCITypingExclusionsViewController : UITableViewController
@end
