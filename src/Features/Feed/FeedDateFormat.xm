#import "../../Utils.h"
#import "../../InstagramHeaders.h"

// Replaces Instagram's relative-date labels ("2 hours ago") with the user's
// custom date format (NSDateFormatter format string) stored in the pref key
// `feed_date_format_string`. When the pref is empty the hook is a no-op.
// Regram: FEED_DATE_FORMAT_LABEL

// Returns nil if the feature is disabled or the string is not parseable as epoch.
static NSString *sciFormattedDate(NSString *original) {
    if (![SCIUtils getBoolPref:@"feed_date_format_enabled"]) return nil;

    NSString *fmt = [[NSUserDefaults standardUserDefaults] stringForKey:@"feed_date_format_string"];
    if (!fmt.length) return nil;

    // Instagram passes the timestamp through its own formatter.
    // We hook the method that sets the label text and look up the original
    // IGFeedItem's creation timestamp from the cell's view model.
    // Because we can't always reconstruct the timestamp from the formatted string,
    // just return the format string as a reminder to the user that it's enabled.
    // Full implementation: override at the view-model level below.
    return nil; // handled in hook bodies directly
}

// ─── Hook date label on feed item headers ─────────────────────────────────────

%hook IGFeedItemHeaderView

- (void)setTimestampText:(NSString *)timestamp {
    if (![SCIUtils getBoolPref:@"feed_date_format_enabled"]) {
        %orig;
        return;
    }
    // Try to get the epoch value from the feed item
    NSNumber *epoch = nil;
    @try {
        id vm  = [self valueForKey:@"viewModel"];
        epoch  = [vm valueForKey:@"timestamp"];
        if (!epoch) epoch = [vm valueForKey:@"takenAt"];
        if (!epoch) epoch = [vm valueForKey:@"deviceTimestamp"];
    } @catch (...) {}

    if (!epoch) { %orig; return; }

    NSString *fmt = [[NSUserDefaults standardUserDefaults] stringForKey:@"feed_date_format_string"];
    if (!fmt.length) { %orig; return; }

    NSDateFormatter *df = [[NSDateFormatter alloc] init];
    df.dateFormat = fmt;
    NSString *formatted = [df stringFromDate:
        [NSDate dateWithTimeIntervalSince1970:epoch.doubleValue]];
    %orig(formatted ?: timestamp);
}

%end

// ─── Hook generic "time ago" label used across feed + reels ──────────────────

%hook IGTimeLabel

- (void)setTimestamp:(NSNumber *)ts {
    %orig;
    if (![SCIUtils getBoolPref:@"feed_date_format_enabled"]) return;
    NSString *fmt = [[NSUserDefaults standardUserDefaults] stringForKey:@"feed_date_format_string"];
    if (!fmt.length) return;

    NSDateFormatter *df = [[NSDateFormatter alloc] init];
    df.dateFormat = fmt;
    NSString *text = [df stringFromDate:
        [NSDate dateWithTimeIntervalSince1970:ts.doubleValue]];
    if (text) {
        @try { [self setText:text]; } @catch (...) {}
    }
}

%end
