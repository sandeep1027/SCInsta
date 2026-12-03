#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

#ifdef __cplusplus
extern "C" {
#endif

void SPKInstallDirectLocalSeenHooksIfNeeded(void);

/// Instagram wanted to mark the open chat seen and manual seen held it back.
void SPKDirectLocalSeenNoteThreadViewed(NSString *_Nullable threadId);

/// Chats Instagram has loaded this session that still read as unread and that Keep
/// Seen Locally covers. 0 while the feature is off.
NSUInteger SPKDirectLocalSeenUnreadCount(void);

/// Reads all of those chats on this device. No receipt is sent: only the local
/// record moves. Returns how many chats were marked. The inbox still has to rebuild
/// its rows to show it.
NSUInteger SPKDirectLocalSeenMarkAllRead(void);

/// Bracket the eye button's mark: Instagram's own read state is shown while it
/// decides what to send, then the chat is recorded as sent.
void SPKDirectLocalSeenWillSendReceipt(NSString *_Nullable threadId);
void SPKDirectLocalSeenDidSendReceipt(NSString *_Nullable threadId);

#ifdef __cplusplus
}
#endif

NS_ASSUME_NONNULL_END
