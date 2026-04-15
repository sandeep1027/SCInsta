#import "SCIStoriesArchiveViewController.h"
#import "SCIStoriesArchiveManager.h"
#import "../../Utils.h"

// ─────────────────────────────────────────────────────────────────
// MARK: - SCIStoriesArchiveViewController (story list)
// ─────────────────────────────────────────────────────────────────

@implementation SCIStoriesArchiveViewController {
    NSArray<NSString *> *_storyIDs;
    NSDateFormatter     *_df;
}

- (void)viewDidLoad {
    [super viewDidLoad];
    self.title = @"Stories Archive";

    _df = [[NSDateFormatter alloc] init];
    _df.dateStyle = NSDateFormatterMediumStyle;
    _df.timeStyle = NSDateFormatterShortStyle;

    self.navigationItem.rightBarButtonItem = [[UIBarButtonItem alloc]
        initWithBarButtonSystemItem:UIBarButtonSystemItemDone
                             target:self
                             action:@selector(_dismiss)];

    UIBarButtonItem *helpBtn = [[UIBarButtonItem alloc]
        initWithImage:[UIImage systemImageNamed:@"info.circle"]
                style:UIBarButtonItemStylePlain
               target:self
               action:@selector(_showHelp)];
    UIBarButtonItem *trashBtn = [[UIBarButtonItem alloc]
        initWithImage:[UIImage systemImageNamed:@"trash"]
                style:UIBarButtonItemStylePlain
               target:self
               action:@selector(_deleteAll)];
    trashBtn.tintColor = [UIColor systemRedColor];
    self.navigationItem.leftBarButtonItems = @[helpBtn, trashBtn];

    [self.tableView registerClass:[UITableViewCell class] forCellReuseIdentifier:@"cell"];
    self.tableView.rowHeight = UITableViewAutomaticDimension;
    [self _reload];
}

- (void)viewWillAppear:(BOOL)animated {
    [super viewWillAppear:animated];
    [self _reload];
}

- (void)_reload {
    _storyIDs = [[SCIStoriesArchiveManager shared] allStoredStoryIDs];
    [self.tableView reloadData];
}

- (void)_dismiss { [self dismissViewControllerAnimated:YES completion:nil]; }

- (void)_showHelp {
    UIAlertController *ac = [UIAlertController
        alertControllerWithTitle:@"How It Works"
                         message:@"SCInsta captures story viewer data when you open the "
                                  "Viewers list inside Instagram. Viewer names and timestamps "
                                  "are saved here automatically so you can review them later, "
                                  "even after Instagram removes them.\n\nOpen each story\u2019s "
                                  "viewer list while it\u2019s still live to populate the archive."
                  preferredStyle:UIAlertControllerStyleAlert];
    [ac addAction:[UIAlertAction actionWithTitle:@"OK" style:UIAlertActionStyleDefault handler:nil]];
    [self presentViewController:ac animated:YES completion:nil];
}

- (void)_deleteAll {
    UIAlertController *ac = [UIAlertController
        alertControllerWithTitle:@"Delete All"
                         message:@"Remove all stored story viewer data? This cannot be undone."
                  preferredStyle:UIAlertControllerStyleAlert];
    [ac addAction:[UIAlertAction actionWithTitle:@"Delete All"
                                          style:UIAlertActionStyleDestructive
                                        handler:^(UIAlertAction *a) {
        [[SCIStoriesArchiveManager shared] deleteAllData];
        [self _reload];
    }]];
    [ac addAction:[UIAlertAction actionWithTitle:@"Cancel"
                                          style:UIAlertActionStyleCancel
                                        handler:nil]];
    [self presentViewController:ac animated:YES completion:nil];
}

// ─── DataSource ──────────────────────────────────────────────────

- (NSInteger)tableView:(UITableView *)tv numberOfRowsInSection:(NSInteger)section {
    return _storyIDs.count ?: 1;
}

- (NSString *)tableView:(UITableView *)tv titleForHeaderInSection:(NSInteger)section {
    return [NSString stringWithFormat:@"%tu saved stor%@", _storyIDs.count,
        _storyIDs.count == 1 ? @"y" : @"ies"];
}

- (NSString *)tableView:(UITableView *)tv titleForFooterInSection:(NSInteger)section {
    return _storyIDs.count ? nil
        : @"No stories captured yet. Open a story\u2019s viewer list in Instagram to start building your archive.";
}

- (UITableViewCell *)tableView:(UITableView *)tv cellForRowAtIndexPath:(NSIndexPath *)ip {
    UITableViewCell *cell = [tv dequeueReusableCellWithIdentifier:@"cell" forIndexPath:ip];
    cell.textLabel.numberOfLines = 2;

    if (!_storyIDs.count) {
        cell.textLabel.text      = @"No stories archived yet";
        cell.textLabel.textColor = [UIColor secondaryLabelColor];
        cell.textLabel.font      = [UIFont systemFontOfSize:14];
        cell.selectionStyle      = UITableViewCellSelectionStyleNone;
        cell.accessoryType       = UITableViewCellAccessoryNone;
        return cell;
    }

    NSString     *mid   = _storyIDs[ip.row];
    NSDictionary *data  = [[SCIStoriesArchiveManager shared] dataForStoryMediaId:mid];
    NSArray      *views = data[@"viewers"] ?: @[];
    NSNumber     *epoch = data[@"timestamp"];

    NSString *dateStr = epoch
        ? [_df stringFromDate:[NSDate dateWithTimeIntervalSince1970:epoch.doubleValue]]
        : @"Unknown date";

    NSUInteger likes = 0;
    for (NSDictionary *v in views) {
        if ([v[@"likedAt"] doubleValue] > 0) likes++;
    }

    cell.textLabel.text      = [NSString stringWithFormat:@"Story \u2022 %@\n%tu viewer%@, %tu like%@",
        dateStr, views.count, views.count == 1 ? @"" : @"s", likes, likes == 1 ? @"" : @"s"];
    cell.textLabel.textColor = [UIColor labelColor];
    cell.textLabel.font      = [UIFont systemFontOfSize:15];
    cell.selectionStyle      = UITableViewCellSelectionStyleDefault;
    cell.accessoryType       = UITableViewCellAccessoryDisclosureIndicator;
    return cell;
}

- (void)tableView:(UITableView *)tv didSelectRowAtIndexPath:(NSIndexPath *)ip {
    [tv deselectRowAtIndexPath:ip animated:YES];
    if (!_storyIDs.count || ip.row >= (NSInteger)_storyIDs.count) return;

    NSString     *mid  = _storyIDs[ip.row];
    NSDictionary *data = [[SCIStoriesArchiveManager shared] dataForStoryMediaId:mid];
    NSNumber     *epoch = data[@"timestamp"];

    NSDateFormatter *shortFmt = [[NSDateFormatter alloc] init];
    shortFmt.dateStyle = NSDateFormatterShortStyle;
    shortFmt.timeStyle = NSDateFormatterNoStyle;
    NSString *title = epoch
        ? [NSString stringWithFormat:@"Story \u2022 %@",
            [shortFmt stringFromDate:[NSDate dateWithTimeIntervalSince1970:epoch.doubleValue]]]
        : @"Story";

    SCIStoryViewersListViewController *vc = [[SCIStoryViewersListViewController alloc] init];
    vc.storyMediaId = mid;
    vc.storyTitle   = title;
    [self.navigationController pushViewController:vc animated:YES];
}

// Swipe-to-delete
- (BOOL)tableView:(UITableView *)tv canEditRowAtIndexPath:(NSIndexPath *)ip {
    return _storyIDs.count > 0;
}

- (void)tableView:(UITableView *)tv commitEditingStyle:(UITableViewCellEditingStyle)style
                                    forRowAtIndexPath:(NSIndexPath *)ip {
    if (style == UITableViewCellEditingStyleDelete && ip.row < (NSInteger)_storyIDs.count) {
        [[SCIStoriesArchiveManager shared] deleteStoryMediaId:_storyIDs[ip.row]];
        [self _reload];
    }
}

@end

// ─────────────────────────────────────────────────────────────────
// MARK: - SCIStoryViewersListViewController (per-story viewer list)
// ─────────────────────────────────────────────────────────────────

typedef NS_ENUM(NSInteger, SCIViewerFilter) {
    SCIViewerFilterAll = 0,
    SCIViewerFilterLiked,
    SCIViewerFilterNotLiked,
    SCIViewerFilterFollowing,
    SCIViewerFilterNotFollowing,
};

@implementation SCIStoryViewersListViewController {
    NSArray<NSDictionary *> *_allViewers;
    NSArray<NSDictionary *> *_filtered;
    SCIViewerFilter          _filter;
    NSString                *_sortKey; // @"seenAt" | @"username"
    BOOL                     _sortAsc;
}

- (void)viewDidLoad {
    [super viewDidLoad];
    self.title = self.storyTitle ?: @"Viewers";
    _filter  = SCIViewerFilterAll;
    _sortKey = @"seenAt";
    _sortAsc = NO;

    // Load data
    NSDictionary *data = [[SCIStoriesArchiveManager shared] dataForStoryMediaId:self.storyMediaId];
    _allViewers = data[@"viewers"] ?: @[];

    [self.tableView registerClass:[UITableViewCell class] forCellReuseIdentifier:@"cell"];
    self.tableView.rowHeight = 52;

    UIBarButtonItem *filterBtn = [[UIBarButtonItem alloc]
        initWithTitle:@"Filter"
                style:UIBarButtonItemStylePlain
               target:self
               action:@selector(_showFilterSheet)];
    UIBarButtonItem *sortBtn = [[UIBarButtonItem alloc]
        initWithTitle:@"Sort"
                style:UIBarButtonItemStylePlain
               target:self
               action:@selector(_showSortSheet)];
    self.navigationItem.rightBarButtonItems = @[filterBtn, sortBtn];

    [self _applyFilterAndSort];
}

- (void)_applyFilterAndSort {
    NSMutableArray *arr = [NSMutableArray new];
    for (NSDictionary *v in _allViewers) {
        BOOL liked      = [v[@"likedAt"] doubleValue] > 0;
        BOOL following  = [v[@"isFollowing"] boolValue];
        switch (_filter) {
            case SCIViewerFilterLiked:        if (!liked)     continue; break;
            case SCIViewerFilterNotLiked:     if (liked)      continue; break;
            case SCIViewerFilterFollowing:    if (!following) continue; break;
            case SCIViewerFilterNotFollowing: if (following)  continue; break;
            default: break;
        }
        [arr addObject:v];
    }

    NSString *sk = _sortKey;
    BOOL     asc = _sortAsc;
    [arr sortUsingComparator:^NSComparisonResult(NSDictionary *a, NSDictionary *b) {
        id va = a[sk], vb = b[sk];
        NSComparisonResult r;
        if ([va isKindOfClass:[NSNumber class]]) {
            r = [(NSNumber *)va compare:(NSNumber *)vb];
        } else {
            r = [(NSString *)(va ?: @"") localizedCaseInsensitiveCompare:(NSString *)(vb ?: @"")];
        }
        return asc ? r : (r == NSOrderedAscending ? NSOrderedDescending :
                          r == NSOrderedDescending ? NSOrderedAscending : r);
    }];

    _filtered = arr;
    [self.tableView reloadData];
}

- (void)_showFilterSheet {
    UIAlertController *ac = [UIAlertController
        alertControllerWithTitle:@"Filter Viewers"
                         message:nil
                  preferredStyle:UIAlertControllerStyleActionSheet];

    NSArray *titles = @[@"All", @"Liked", @"Not liked", @"Following you", @"Not following you"];
    for (NSInteger i = 0; i < (NSInteger)titles.count; i++) {
        NSInteger idx = i;
        [ac addAction:[UIAlertAction actionWithTitle:titles[i]
                                              style:UIAlertActionStyleDefault
                                            handler:^(UIAlertAction *a) {
            self->_filter = (SCIViewerFilter)idx;
            [self _applyFilterAndSort];
        }]];
    }
    [ac addAction:[UIAlertAction actionWithTitle:@"Cancel" style:UIAlertActionStyleCancel handler:nil]];
    [self presentViewController:ac animated:YES completion:nil];
}

- (void)_showSortSheet {
    UIAlertController *ac = [UIAlertController
        alertControllerWithTitle:@"Sort By"
                         message:nil
                  preferredStyle:UIAlertControllerStyleActionSheet];

    NSDictionary *opts = @{@"Viewed (newest first)": @[@"seenAt",   @NO],
                           @"Viewed (oldest first)": @[@"seenAt",   @YES],
                           @"Username (A\u2013Z)":   @[@"username", @YES],
                           @"Username (Z\u2013A)":   @[@"username", @NO]};
    for (NSString *title in opts) {
        NSArray *val = opts[title];
        [ac addAction:[UIAlertAction actionWithTitle:title
                                              style:UIAlertActionStyleDefault
                                            handler:^(UIAlertAction *a) {
            self->_sortKey = val[0];
            self->_sortAsc = [val[1] boolValue];
            [self _applyFilterAndSort];
        }]];
    }
    [ac addAction:[UIAlertAction actionWithTitle:@"Cancel" style:UIAlertActionStyleCancel handler:nil]];
    [self presentViewController:ac animated:YES completion:nil];
}

// ─── DataSource ──────────────────────────────────────────────────

- (NSInteger)tableView:(UITableView *)tv numberOfRowsInSection:(NSInteger)section {
    return _filtered.count ?: 1;
}

- (NSString *)tableView:(UITableView *)tv titleForHeaderInSection:(NSInteger)section {
    return [NSString stringWithFormat:@"%tu / %tu viewer%@",
        _filtered.count, _allViewers.count, _allViewers.count == 1 ? @"" : @"s"];
}

- (UITableViewCell *)tableView:(UITableView *)tv cellForRowAtIndexPath:(NSIndexPath *)ip {
    UITableViewCell *cell = [tv dequeueReusableCellWithIdentifier:@"cell" forIndexPath:ip];
    cell.textLabel.numberOfLines = 2;

    if (!_filtered.count) {
        cell.textLabel.text      = @"No viewers match the current filter";
        cell.textLabel.textColor = [UIColor secondaryLabelColor];
        cell.textLabel.font      = [UIFont systemFontOfSize:14];
        cell.selectionStyle      = UITableViewCellSelectionStyleNone;
        return cell;
    }

    NSDictionary *v    = _filtered[ip.row];
    NSString     *user = v[@"username"] ?: @"unknown";
    NSString     *name = v[@"fullName"];
    BOOL          liked = [v[@"likedAt"] doubleValue] > 0;
    BOOL          following = [v[@"isFollowing"] boolValue];

    NSMutableString *detail = [NSMutableString string];
    if (name.length) [detail appendFormat:@"%@  ", name];
    if (liked)       [detail appendString:@"\u2665 liked  "];
    if (following)   [detail appendString:@"Follows you"];

    cell.textLabel.text      = [NSString stringWithFormat:@"@%@%@",
        user, detail.length ? [NSString stringWithFormat:@"\n%@", detail] : @""];
    cell.textLabel.textColor = liked ? [UIColor systemPinkColor] : [UIColor labelColor];
    cell.textLabel.font      = [UIFont systemFontOfSize:15];
    cell.selectionStyle      = UITableViewCellSelectionStyleDefault;
    return cell;
}

- (void)tableView:(UITableView *)tv didSelectRowAtIndexPath:(NSIndexPath *)ip {
    [tv deselectRowAtIndexPath:ip animated:YES];
    if (!_filtered.count || ip.row >= (NSInteger)_filtered.count) return;

    NSDictionary *v = _filtered[ip.row];
    UIAlertController *ac = [UIAlertController
        alertControllerWithTitle:[NSString stringWithFormat:@"@%@", v[@"username"] ?: @"?"]
                         message:nil
                  preferredStyle:UIAlertControllerStyleActionSheet];

    [ac addAction:[UIAlertAction actionWithTitle:@"Copy Username"
                                          style:UIAlertActionStyleDefault
                                        handler:^(UIAlertAction *a) {
        [UIPasteboard generalPasteboard].string = v[@"username"] ?: @"";
        [SCIUtils showToastForDuration:2.0 title:@"Username copied"];
    }]];
    [ac addAction:[UIAlertAction actionWithTitle:@"Cancel"
                                          style:UIAlertActionStyleCancel
                                        handler:nil]];
    [self presentViewController:ac animated:YES completion:nil];
}

@end
