#import "../../Utils.h"
#import "../../InstagramHeaders.h"

// Helper: returns YES if a label item is a suggestions section header
static BOOL isSuggestionsHeader(id obj) {
    if (![obj isKindOfClass:%c(IGLabelItemViewModel)]) return NO;
    NSString *title = [obj valueForKey:@"labelTitle"];
    return [title isEqualToString:@"More suggestions"]      // pre-search empty state
        || [title isEqualToString:@"Suggested for you"]
        || [title isEqualToString:@"Suggested"]
        || [title isEqualToString:@"People you might know"]
        || [title isEqualToString:@"Contacts"];
}

// Helper: returns YES if an object is a suggested-user entry we want to remove
static BOOL isSuggestedUserObj(id obj) {
    return [obj isKindOfClass:%c(IGDiscoverPeopleItemConfiguration)]
        || [obj isKindOfClass:%c(IGSeeAllItemConfiguration)]
        || [obj isKindOfClass:%c(IGSearchSuggestedUserChainingModel)];
}

// Shared filter applied to every list-adapter objects array in search contexts
static NSArray *filterSearchSuggestions(NSArray *original) {
    NSMutableArray *filtered = [NSMutableArray arrayWithCapacity:original.count];
    for (id obj in original) {
        if (isSuggestionsHeader(obj) || isSuggestedUserObj(obj)) continue;
        [filtered addObject:obj];
    }
    return [filtered copy];
}

// ─────────────────────────────────────────────────────────────────────────────
// Pre-search null/empty state — "More suggestions" list shown when search bar
// is tapped but the user has not typed anything yet.
// IGSearchListKitDataSource is the main data source driving the search list.
// ─────────────────────────────────────────────────────────────────────────────

%hook IGSearchListKitDataSource
- (id)objectsForListAdapter:(id)arg1 {
    if (![SCIUtils getBoolPref:@"no_suggested_users_search"]) return %orig(arg1);
    NSLog(@"[SCInsta] Hiding suggested users: search list data source");
    return filterSearchSuggestions(%orig(arg1));
}
%end

// ─────────────────────────────────────────────────────────────────────────────
// "Suggested for you" / "People you might know" user list sections.
// IGSuggestedUsersSearchListAdapterDataSource drives the suggested users list
// shown in the People tab and the null-state people suggestions.
// ─────────────────────────────────────────────────────────────────────────────

%hook IGSuggestedUsersSearchListAdapterDataSource
- (id)objectsForListAdapter:(id)arg1 {
    if ([SCIUtils getBoolPref:@"no_suggested_users_search"]) {
        NSLog(@"[SCInsta] Hiding suggested users: suggested users search data source");
        return @[];
    }
    return %orig;
}
%end

// ─────────────────────────────────────────────────────────────────────────────
// "Discover people" / contacts carousel in search
// ─────────────────────────────────────────────────────────────────────────────

%hook IGDiscoverPeopleSearchListAdapterDataSource
- (id)objectsForListAdapter:(id)arg1 {
    if ([SCIUtils getBoolPref:@"no_suggested_users_search"]) {
        NSLog(@"[SCInsta] Hiding suggested users: discover people search data source");
        return @[];
    }
    return %orig;
}
%end
