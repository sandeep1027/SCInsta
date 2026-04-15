#pragma once
#import <Foundation/Foundation.h>

/// Stores a set of usernames that should be hidden from all Instagram share/recipient lists.
/// Regram equivalent: rgDMShareSheetPinnedThreadIDs (partial analogue)
///
/// Key: SCI_SHARE_BLOCKLIST_KEY = @"sci_share_recipient_blocklist"

NS_ASSUME_NONNULL_BEGIN

@interface SCIShareBlocklistManager : NSObject

+ (instancetype)shared;

/// Returns YES if the given username is in the blocklist (case-insensitive).
- (BOOL)isUsernameBlocked:(NSString *)username;

/// Add a username to the blocklist (strips leading @, lowercased).
- (void)blockUsername:(NSString *)username;

/// Remove a username from the blocklist.
- (void)unblockUsername:(NSString *)username;

/// Sorted array of all blocked usernames.
@property (nonatomic, readonly) NSArray<NSString *> *blockedUsernames;

@end

NS_ASSUME_NONNULL_END
