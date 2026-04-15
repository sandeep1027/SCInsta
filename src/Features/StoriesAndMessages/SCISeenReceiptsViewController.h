#import <UIKit/UIKit.h>

/// Seen receipts per-chat management.
/// Section 0 – Selected chats (send seen only for these, when mode = selected)
/// Section 1 – Excluded chats (never send seen for these, when mode = excluded)
/// Regram: DM_SEEN_RECEIPTS_SELECTED_CHATS / _EXCLUDED_CHATS

typedef NS_ENUM(NSInteger, SCISeenReceiptsVCMode) {
    SCISeenReceiptsVCModeSelected = 0,
    SCISeenReceiptsVCModeExcluded = 1,
};

@interface SCISeenReceiptsViewController : UITableViewController
/// Pass SCISeenReceiptsVCModeSelected or SCISeenReceiptsVCModeExcluded
@property (nonatomic, assign) SCISeenReceiptsVCMode listMode;
@end
