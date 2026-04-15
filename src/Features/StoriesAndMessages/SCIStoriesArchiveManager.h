#import <Foundation/Foundation.h>

/// Stores stories and their viewer/like data captured from Instagram's story viewers UI.
/// Data is keyed by story media ID (NSString).
///
/// Each story entry is a dict:
///   @{
///     @"mediaId":   NSString,
///     @"timestamp": NSNumber (epoch),    // when the story was captured
///     @"viewers":   NSArray<NSDictionary *>,   // each: {username, fullName, likedAt, seenAt, isFollowing}
///   }
///
/// Regram: STORIES_ARCHIVE_*

#define SCI_STORIES_ARCHIVE_KEY @"sci_stories_archive_data"

@interface SCIStoriesArchiveManager : NSObject

+ (instancetype)shared;

/// Save / merge viewer data for a story.
/// viewers: array of dicts with keys: username, fullName, pk, seenAt, likedAt, isFollowing
- (void)saveViewers:(NSArray<NSDictionary *> *)viewers forStoryMediaId:(NSString *)mediaId;

/// Retrieve all stored story IDs (sorted newest first)
- (NSArray<NSString *> *)allStoredStoryIDs;

/// Retrieve viewer data for a specific story
- (NSDictionary *)dataForStoryMediaId:(NSString *)mediaId;

/// Delete data for a story
- (void)deleteStoryMediaId:(NSString *)mediaId;

/// Wipe all stored data
- (void)deleteAllData;

@end
