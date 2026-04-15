#import "SCITypingExclusionsViewController.h"
#import "SCITypingExclusionsManager.h"
#import "HiddenChatsManager.h"  // reuse thread name registry
#import "../../Utils.h"

@implementation SCITypingExclusionsViewController {
    NSArray<NSString *> *_excludedKeys;   // threads excluded from typing suppression
    NSArray<NSString *> *_includedKeys;   // all other known threads
    NSDictionary<NSString *, NSString *> *_names;
}

// ─────────────────────────────────────────────────────────────────
// MARK: - Lifecycle
// ─────────────────────────────────────────────────────────────────

- (void)viewDidLoad {
    [super viewDidLoad];
    self.title = @"Typing Excluded Chats";

    self.navigationItem.rightBarButtonItem = [[UIBarButtonItem alloc]
        initWithBarButtonSystemItem:UIBarButtonSystemItemDone
                             target:self
                             action:@selector(_dismiss)];

    [self.tableView registerClass:[UITableViewCell class] forCellReuseIdentifier:@"cell"];
    self.tableView.rowHeight = UITableViewAutomaticDimension;
    self.tableView.estimatedRowHeight = 52;
    [self _reload];
}

- (void)viewWillAppear:(BOOL)animated {
    [super viewWillAppear:animated];
    [self _reload];
}

// ─────────────────────────────────────────────────────────────────
// MARK: - Helpers
// ─────────────────────────────────────────────────────────────────

- (void)_reload {
    NSDictionary *all = [[HiddenChatsManager shared] allKnownThreads];
    _names = all;

    SCITypingExclusionsManager *mgr = [SCITypingExclusionsManager shared];
    NSComparator byName = ^NSComparisonResult(NSString *a, NSString *b) {
        return [(all[a] ?: a) localizedCaseInsensitiveCompare:(all[b] ?: b)];
    };

    NSMutableArray *excl = [NSMutableArray new];
    NSMutableArray *incl = [NSMutableArray new];

    for (NSString *tid in all.allKeys) {
        if ([mgr isThreadExcluded:tid]) [excl addObject:tid];
        else                            [incl addObject:tid];
    }

    _excludedKeys = [excl sortedArrayUsingComparator:byName];
    _includedKeys = [incl sortedArrayUsingComparator:byName];

    [self.tableView reloadData];
}

- (void)_dismiss {
    [self dismissViewControllerAnimated:YES completion:nil];
}

- (NSString *)_nameForTID:(NSString *)tid {
    NSString *name = _names[tid];
    if (name.length) return name;
    NSUInteger start = tid.length > 8 ? tid.length - 8 : 0;
    return [NSString stringWithFormat:@"Thread \u2026%@", [tid substringFromIndex:start]];
}

// ─────────────────────────────────────────────────────────────────
// MARK: - UITableViewDataSource
// ─────────────────────────────────────────────────────────────────

- (NSInteger)numberOfSectionsInTableView:(UITableView *)tv { return 2; }

- (NSString *)tableView:(UITableView *)tv titleForHeaderInSection:(NSInteger)section {
    return section == 0
        ? [NSString stringWithFormat:@"Excluded chats (%tu) \u2014 typing shown", _excludedKeys.count]
        : [NSString stringWithFormat:@"All chats (%tu)", _includedKeys.count];
}

- (NSString *)tableView:(UITableView *)tv titleForFooterInSection:(NSInteger)section {
    if (section == 0 && !_excludedKeys.count)
        return @"No excluded chats. Tap \u201cExclude\u201d below to keep typing visible in specific chats.";
    if (section == 1 && !_includedKeys.count)
        return @"Open Instagram DMs first so SCInsta can learn your chat names.";
    return nil;
}

- (NSInteger)tableView:(UITableView *)tv numberOfRowsInSection:(NSInteger)section {
    NSArray *keys = section == 0 ? _excludedKeys : _includedKeys;
    return keys.count ?: 1;
}

- (UITableViewCell *)tableView:(UITableView *)tv cellForRowAtIndexPath:(NSIndexPath *)ip {
    UITableViewCell *cell = [tv dequeueReusableCellWithIdentifier:@"cell" forIndexPath:ip];
    cell.accessoryView  = nil;
    cell.selectionStyle = UITableViewCellSelectionStyleNone;

    NSArray *keys = ip.section == 0 ? _excludedKeys : _includedKeys;
    BOOL isExcluded = (ip.section == 0);

    if (!keys.count) {
        cell.textLabel.text      = isExcluded ? @"No excluded chats" : @"No chats found yet \u2014 open DMs first";
        cell.textLabel.textColor = [UIColor secondaryLabelColor];
        cell.textLabel.font      = [UIFont systemFontOfSize:14];
        cell.textLabel.numberOfLines = 0;
        return cell;
    }

    NSString *tid  = keys[ip.row];
    cell.textLabel.text      = [self _nameForTID:tid];
    cell.textLabel.textColor = [UIColor labelColor];
    cell.textLabel.font      = [UIFont systemFontOfSize:16];
    cell.textLabel.numberOfLines = 1;

    NSString *btnTitle = isExcluded ? @"Include" : @"Exclude";
    UIColor  *btnColor = isExcluded ? [UIColor systemGreenColor] : [UIColor systemOrangeColor];

    UIButton *btn = [UIButton buttonWithType:UIButtonTypeSystem];
    [btn setTitle:btnTitle forState:UIControlStateNormal];
    [btn setTitleColor:btnColor forState:UIControlStateNormal];
    btn.titleLabel.font = [UIFont systemFontOfSize:15 weight:UIFontWeightMedium];
    [btn sizeToFit];
    btn.frame = CGRectMake(0, 0, MAX(70, btn.frame.size.width + 16), 36);
    btn.layer.cornerRadius = 8;
    btn.layer.borderWidth  = 1;
    btn.layer.borderColor  = btnColor.CGColor;
    btn.tag = ip.row * 10 + ip.section;
    [btn addTarget:self action:@selector(_didTapButton:) forControlEvents:UIControlEventTouchUpInside];
    cell.accessoryView = btn;
    return cell;
}

// ─────────────────────────────────────────────────────────────────
// MARK: - Button action
// ─────────────────────────────────────────────────────────────────

- (void)_didTapButton:(UIButton *)btn {
    NSInteger section = btn.tag % 10;
    NSInteger row     = btn.tag / 10;
    NSArray  *keys    = section == 0 ? _excludedKeys : _includedKeys;
    if (row >= (NSInteger)keys.count) return;

    NSString *tid = keys[row];
    SCITypingExclusionsManager *mgr = [SCITypingExclusionsManager shared];

    if (section == 0) [mgr removeThreadID:tid];   // "Include" → remove exclusion
    else              [mgr excludeThreadID:tid];  // "Exclude" → add to excluded

    [self _reload];
}

@end
