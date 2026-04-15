#import <Foundation/Foundation.h>

/// Manages per-chat exclusions for the "hide typing status" feature.
/// Excluded threads are those where typing IS still shown, even when the
/// global `disable_typing_status` toggle is ON.
/// Regram: DM_HIDE_TYPING_EXCLUDED_CHATS_LABEL / _ADD_TO / _REMOVE_FROM

#define SCI_TYPING_EXCLUDED_THREADS_KEY @"sci_typing_excluded_thread_ids"

@interface SCITypingExclusionsManager : NSObject

+ (instancetype)shared;

/// Whether a given thread ID is in the excluded list (= typing IS shown for it)
- (BOOL)isThreadExcluded:(NSString *)threadID;
- (void)excludeThreadID:(NSString *)threadID;
- (void)removeThreadID:(NSString *)threadID;
- (NSSet<NSString *> *)excludedThreadIDs;

@end
