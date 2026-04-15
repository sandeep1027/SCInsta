#import <Foundation/Foundation.h>

/// Per-user story mark-seen control.
///
/// Two lists:
///   includedUsernames  – ALWAYS send seen for these users' stories (even when global disable is ON)
///   excludedUsernames  – NEVER send seen for these users' stories (overrides global enable)
///
/// Regram: STORIES_MANUALLY_MARK_SEEN_INCLUDED_USERS / _EXCLUDED_USERS / _INCLUDE_ACTION / _EXCLUDE_ACTION

#define SCI_STORY_SEEN_INCLUDED_KEY @"sci_story_seen_included_usernames"
#define SCI_STORY_SEEN_EXCLUDED_KEY @"sci_story_seen_excluded_usernames"

@interface SCIMarkSeenUsersManager : NSObject

+ (instancetype)shared;

/// Should a seen receipt be sent for a story by username?
/// Pass the author's username. Returns YES if seen should be sent, NO to suppress.
- (BOOL)shouldSendSeenForUsername:(NSString *)username;

// Included list (always send seen)
- (void)includeUsername:(NSString *)username;
- (void)removeFromIncluded:(NSString *)username;
- (BOOL)isUsernameIncluded:(NSString *)username;
- (NSArray<NSString *> *)includedUsernames;

// Excluded list (never send seen)
- (void)excludeUsername:(NSString *)username;
- (void)removeFromExcluded:(NSString *)username;
- (BOOL)isUsernameExcluded:(NSString *)username;
- (NSArray<NSString *> *)excludedUsernames;

@end
