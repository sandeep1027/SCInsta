#import "../../Utils.h"
#import "../../InstagramHeaders.h"
#import "SCIStoriesArchiveManager.h"

// Intercepts Instagram's story viewers view controller to capture viewer data.
// Data is stored via SCIStoriesArchiveManager as stories are viewed.
// Regram: STORIES_ARCHIVE_* (capture side)
//
// NOTE: Instagram's story viewers class names vary. Common candidates tried here:
//   IGStoryViewersViewController, IGArchiveStoryViewersViewController,
//   IGReelViewersViewController → use FLEX to confirm the active class name.

static void sciCapturViewers(NSArray *viewerItems, NSString *mediaId) {
    if (!mediaId.length || !viewerItems.count) return;

    NSMutableArray *viewers = [NSMutableArray new];
    for (id item in viewerItems) {
        NSString *username  = nil;
        NSString *fullName  = nil;
        NSString *pk        = nil;
        NSNumber *seenAt    = nil;
        NSNumber *likedAt   = nil;
        BOOL      following = NO;

        @try {
            id user     = [item valueForKey:@"user"];
            if (!user) user = [item valueForKey:@"igUser"];
            username    = [user valueForKey:@"username"];
            fullName    = [user valueForKey:@"fullName"];
            pk          = [user valueForKey:@"pk"];
            following   = [[user valueForKey:@"followsCurrentUser"] boolValue];
            seenAt      = [item valueForKey:@"timestamp"];
            if (!seenAt) seenAt = [item valueForKey:@"seenAt"];
            likedAt     = [item valueForKey:@"likedAt"];
            if (!likedAt) likedAt = [item valueForKey:@"reactionTimestamp"];
        } @catch (...) {}

        if (!username.length) continue;

        [viewers addObject:@{
            @"username":    username,
            @"fullName":    fullName ?: @"",
            @"pk":          pk ?: @"",
            @"seenAt":      seenAt  ?: @0,
            @"likedAt":     likedAt ?: @0,
            @"isFollowing": @(following),
        }];
    }

    if (viewers.count) {
        [[SCIStoriesArchiveManager shared] saveViewers:viewers forStoryMediaId:mediaId];
    }
}

// Forward-declare sciCaptureCurrentViewers so the compiler knows about
// the %new method added below inside the %hook block.
@interface IGStoryViewersListViewController (SCICapture)
- (void)sciCaptureCurrentViewers;
@end

// ─── Hook: IGStoryViewersListViewController ───────────────────────────────────
// Old class names: IGStoryViewersViewController, IGArchiveStoryViewersViewController,
// IGReelViewersViewController (all gone in IG421).

%hook IGStoryViewersListViewController

- (void)viewDidLoad {
    %orig;
    [(id)self sciCaptureCurrentViewers];
}

// Fires after each page of viewers loads from server
- (void)storyViewersListControllerDidFinishFetchFromSource:(long long)source fetchedViewersCount:(long long)count success:(BOOL)success error:(id)error {
    %orig;
    if (success) [(id)self sciCaptureCurrentViewers];
}

%new - (void)sciCaptureCurrentViewers {
    NSString *mediaId = nil;
    NSArray  *items   = nil;
    @try {
        // _item conforms to IGStoryItemType, has .pk / .mediaId
        id item = [self valueForKey:@"_item"];
        mediaId = [item valueForKey:@"pk"];
        if (!mediaId) mediaId = [item valueForKey:@"mediaId"];

        // _listController -> _instagramStoryViewersDatasource -> _viewers
        id listController = [self valueForKey:@"_listController"];
        id dataSource = [listController valueForKey:@"_instagramStoryViewersDatasource"];
        items = [dataSource valueForKey:@"_viewers"];
    } @catch (...) {}

    sciCapturViewers(items, mediaId);
}

%end
