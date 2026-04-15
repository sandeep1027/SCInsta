#import <UIKit/UIKit.h>

/// Two-section table view:
///   Section 0 – Included usernames (always send seen for their stories)
///   Section 1 – Excluded usernames  (never  send seen for their stories)
/// Plus a text-field row at the bottom of each section to add new usernames.
/// Regram: STORIES_MANUALLY_MARK_SEEN_INCLUDED_USERS / _EXCLUDED_USERS / _VIEW_INCLUDED/EXCLUDED_ACTION

@interface SCIMarkSeenUsersViewController : UITableViewController
@end
