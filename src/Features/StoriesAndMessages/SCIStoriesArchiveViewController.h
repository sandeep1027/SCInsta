#import <UIKit/UIKit.h>

/// Root stories archive list — shows stored stories (by date).
/// Regram: STORIES_ARCHIVE_LABEL / STORIES_ARCHIVE_STORY_MENU_VIEWERS_ACTION
@interface SCIStoriesArchiveViewController : UITableViewController
@end

/// Viewer list for a single story.
/// Regram: STORIES_ARCHIVE_VIEWERS_LIST_TITLE / _FILTER_* / _SORT_*
@interface SCIStoryViewersListViewController : UITableViewController
@property (nonatomic, copy) NSString *storyMediaId;
@property (nonatomic, copy) NSString *storyTitle;      // e.g. "Story · Apr 7"
@end
