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
// IG421: IGFeedItemHeaderView + setTimestampText: are gone.
// IGFeedItemHeader (the header UIView) exposes viewModel.takenAt (NSDate) and
// _lazyTimestampLabel (IGLazyView wrapping a UILabel). We update the label
// after mediaWasUpdated:withChange: fires (which is when the timestamp is refreshed).

%hook IGFeedItemHeader

- (void)mediaWasUpdated:(id)media withChange:(long long)change {
    %orig;
    if (![SCIUtils getBoolPref:@"feed_date_format_enabled"]) return;

    NSString *fmt = [[NSUserDefaults standardUserDefaults] stringForKey:@"feed_date_format_string"];
    if (!fmt.length) return;

    NSDate *takenAt = nil;
    @try {
        takenAt = [[self valueForKey:@"_viewModel"] valueForKey:@"takenAt"];
        if (![takenAt isKindOfClass:[NSDate class]]) takenAt = nil;
    } @catch (...) {}
    if (!takenAt) return;

    NSDateFormatter *df = [[NSDateFormatter alloc] init];
    df.dateFormat = fmt;
    NSString *formatted = [df stringFromDate:takenAt];
    if (!formatted) return;

    @try {
        // _lazyTimestampLabel is an IGLazyView; _view is the actual UILabel inside it
        id lazyLabel = MSHookIvar<id>(self, "_lazyTimestampLabel");
        UILabel *lbl = [lazyLabel valueForKey:@"_view"];
        if ([lbl isKindOfClass:[UILabel class]]) {
            lbl.text = formatted;
        }
    } @catch (...) {}
}

%end

// (IGTimeLabel is gone in IG421 — no direct replacement found; the hook above covers feed posts)
