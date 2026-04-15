#import <Foundation/Foundation.h>

/// Manages per-chat seen-receipt control.
///
/// Two modes (controlled by `seen_receipts_mode` pref):
///   "selected"  – only send seen receipts for threads in selectedThreadIDs
///   "excluded"  – don't send seen receipts for threads in excludedThreadIDs
///
/// Additional bools (stored in NSUserDefaults directly):
///   seen_receipts_send_on_reaction  – auto-send seen when you react to a message
///   seen_receipts_send_on_reply     – auto-send seen when you reply to a message
///
/// Regram: DM_SEEN_RECEIPTS_*

#define SCI_SEEN_SELECTED_KEY  @"sci_seen_selected_thread_ids"
#define SCI_SEEN_EXCLUDED_KEY  @"sci_seen_excluded_thread_ids"
#define SCI_SEEN_MODE_KEY      @"seen_receipts_mode"   // "all" | "selected" | "excluded"

typedef NS_ENUM(NSInteger, SCISeenReceiptsMode) {
    SCISeenReceiptsModeAll      = 0,  // default — use global remove_lastseen pref
    SCISeenReceiptsModeSelected = 1,  // only send seen for selected chats
    SCISeenReceiptsModeExcluded = 2,  // don't send seen for excluded chats
};

@interface SCISeenReceiptsManager : NSObject

+ (instancetype)shared;

@property (nonatomic, assign) SCISeenReceiptsMode mode;

/// Returns YES if a seen receipt should be sent for this thread
- (BOOL)shouldSendSeenForThreadID:(NSString *)threadID;

- (void)selectThreadID:(NSString *)threadID;
- (void)deselectThreadID:(NSString *)threadID;
- (BOOL)isThreadSelected:(NSString *)threadID;

- (void)excludeThreadID:(NSString *)threadID;
- (void)unexcludeThreadID:(NSString *)threadID;
- (BOOL)isThreadExcluded:(NSString *)threadID;

- (NSSet<NSString *> *)selectedThreadIDs;
- (NSSet<NSString *> *)excludedThreadIDs;

@end
