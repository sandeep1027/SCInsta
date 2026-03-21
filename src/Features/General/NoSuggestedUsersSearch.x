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
        || [obj isKindOfClass:%c(IGSearchSuggestedAccountViewModel)];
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
// Pre-search empty state — "More suggestions" list shown when search bar
// is tapped but the user has not typed anything yet
// ─────────────────────────────────────────────────────────────────────────────

%hook IGSearchEmptyStateViewController
- (id)objectsForListAdapter:(id)arg1 {
    if (![SCIUtils getBoolPref:@"no_suggested_users_search"]) return %orig(arg1);
    NSLog(@"[SCInsta] Hiding suggested users: search empty state (More suggestions)");
    return filterSearchSuggestions(%orig(arg1));
}
%end

// Alternative empty-state class name used in newer IG builds
%hook IGSearchSuggestionsViewController
- (id)objectsForListAdapter:(id)arg1 {
    if (![SCIUtils getBoolPref:@"no_suggested_users_search"]) return %orig(arg1);
    NSLog(@"[SCInsta] Hiding suggested users: search suggestions VC (More suggestions)");
    return filterSearchSuggestions(%orig(arg1));
}
%end

// Section controller that renders the "More suggestions" rows
%hook IGSearchSuggestedAccountsSectionController
- (id)objectsForListAdapter:(id)arg1 {
    if ([SCIUtils getBoolPref:@"no_suggested_users_search"]) {
        NSLog(@"[SCInsta] Hiding suggested users: search suggested accounts section");
        return @[];
    }
    return %orig;
}
%end

// ─────────────────────────────────────────────────────────────────────────────
// Search typeahead (suggestions shown while typing in the search bar)
// ─────────────────────────────────────────────────────────────────────────────

%hook IGSearchTypeaheadViewController
- (id)objectsForListAdapter:(id)arg1 {
    if (![SCIUtils getBoolPref:@"no_suggested_users_search"]) return %orig(arg1);
    NSLog(@"[SCInsta] Hiding suggested users: search typeahead");
    return filterSearchSuggestions(%orig(arg1));
}
%end

// ─────────────────────────────────────────────────────────────────────────────
// Search results "People" tab — suggested accounts mixed into results
// ─────────────────────────────────────────────────────────────────────────────

%hook IGSearchResultViewController
- (id)objectsForListAdapter:(id)arg1 {
    NSArray *originalObjs = %orig(arg1);
    if (![SCIUtils getBoolPref:@"no_suggested_users_search"]) return originalObjs;

    NSMutableArray *filteredObjs = [NSMutableArray arrayWithCapacity:originalObjs.count];
    for (id obj in originalObjs) {
        // Suggested account entry (itemType 5 in IG search)
        if ([obj isKindOfClass:%c(IGSearchResultViewModel)]) {
            if ([(IGSearchResultViewModel *)obj itemType] == 5) {
                NSLog(@"[SCInsta] Hiding suggested users: search result suggested account");
                continue;
            }
        }
        if (isSuggestionsHeader(obj)) continue;
        [filteredObjs addObject:obj];
    }
    return [filteredObjs copy];
}
%end

// ─────────────────────────────────────────────────────────────────────────────
// Contacts / "People you might know" suggestions
// ─────────────────────────────────────────────────────────────────────────────

%hook IGSearchContactsDataSource
- (id)initWithUserSession:(id)arg1 delegate:(id)arg2 {
    if ([SCIUtils getBoolPref:@"no_suggested_users_search"]) {
        NSLog(@"[SCInsta] Hiding suggested users: search contacts data source");
        return nil;
    }
    return %orig;
}
%end

%hook IGSearchContactsSectionController
- (id)objectsForListAdapter:(id)arg1 {
    if ([SCIUtils getBoolPref:@"no_suggested_users_search"]) {
        NSLog(@"[SCInsta] Hiding suggested users: search contacts section");
        return @[];
    }
    return %orig;
}
%end

// ─────────────────────────────────────────────────────────────────────────────
// "Discover people" / "People you might know" carousel in explore tab
// ─────────────────────────────────────────────────────────────────────────────

%hook IGSearchDiscoverPeopleSectionController
- (id)objectsForListAdapter:(id)arg1 {
    if ([SCIUtils getBoolPref:@"no_suggested_users_search"]) {
        NSLog(@"[SCInsta] Hiding suggested users: search discover-people section");
        return @[];
    }
    return %orig;
}
%end

%hook IGSearchPeopleSectionController
- (id)objectsForListAdapter:(id)arg1 {
    if ([SCIUtils getBoolPref:@"no_suggested_users_search"]) {
        NSLog(@"[SCInsta] Hiding suggested users: search people section controller");
        return @[];
    }
    return %orig;
}
%end
