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
@interface IGStoryViewersViewController (SCICapture)
- (void)sciCaptureCurrentViewers;
@end

// ─── Hook: IGStoryViewersViewController ──────────────────────────────────────

%hook IGStoryViewersViewController

- (void)viewDidLoad {
    %orig;
    // Try to capture viewers immediately from the data source
    [(id)self sciCaptureCurrentViewers];
}

// Also hook when the list finishes loading data
- (void)reloadData {
    %orig;
    [(id)self sciCaptureCurrentViewers];
}

%new - (void)sciCaptureCurrentViewers {
    NSString *mediaId = nil;
    NSArray  *items   = nil;
    @try {
        id vm       = [self valueForKey:@"viewModel"];
        if (!vm) vm = [self valueForKey:@"_viewModel"];
        mediaId     = [vm valueForKey:@"mediaId"];
        if (!mediaId) mediaId = [vm valueForKey:@"storyMediaId"];
        items       = [vm valueForKey:@"viewers"];
        if (!items) items = [vm valueForKey:@"viewerItems"];
        if (!items) items = [vm valueForKey:@"recentViewers"];
    } @catch (...) {}

    sciCapturViewers(items, mediaId);
}

%end

// ─── Alternate class: IGArchiveStoryViewersViewController ─────────────────────

%hook IGArchiveStoryViewersViewController

- (void)viewWillAppear:(BOOL)animated {
    %orig;
    NSString *mediaId = nil;
    NSArray  *items   = nil;
    @try {
        id vm   = [self valueForKey:@"viewModel"];
        mediaId = [vm valueForKey:@"mediaId"];
        items   = [vm valueForKey:@"viewers"];
    } @catch (...) {}
    sciCapturViewers(items, mediaId);
}

%end

// ─── Hook: IGReelViewersViewController ───────────────────────────────────────

%hook IGReelViewersViewController

- (void)viewWillAppear:(BOOL)animated {
    %orig;
    NSString *mediaId = nil;
    NSArray  *items   = nil;
    @try {
        id vm   = [self valueForKey:@"viewModel"];
        mediaId = [vm valueForKey:@"mediaId"];
        items   = [vm valueForKey:@"viewers"];
        if (!items) items = [vm valueForKey:@"viewerItems"];
    } @catch (...) {}
    sciCapturViewers(items, mediaId);
}

%end
