#import "SCISeenReceiptsViewController.h"
#import "SCISeenReceiptsManager.h"
#import "HiddenChatsManager.h"
#import "../../Utils.h"

@implementation SCISeenReceiptsViewController {
    NSArray<NSString *> *_managedKeys;   // threads in the active list
    NSArray<NSString *> *_otherKeys;     // all other known threads
    NSDictionary<NSString *, NSString *> *_names;
}

// ─────────────────────────────────────────────────────────────────
// MARK: - Lifecycle
// ─────────────────────────────────────────────────────────────────

- (void)viewDidLoad {
    [super viewDidLoad];
    self.title = self.listMode == SCISeenReceiptsVCModeSelected
        ? @"Selected Chats"
        : @"Excluded Chats";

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
    SCISeenReceiptsManager *mgr = [SCISeenReceiptsManager shared];
    BOOL isSelectedMode = (self.listMode == SCISeenReceiptsVCModeSelected);

    NSComparator byName = ^NSComparisonResult(NSString *a, NSString *b) {
        return [(all[a] ?: a) localizedCaseInsensitiveCompare:(all[b] ?: b)];
    };

    NSMutableArray *managed = [NSMutableArray new];
    NSMutableArray *other   = [NSMutableArray new];

    for (NSString *tid in all.allKeys) {
        BOOL inList = isSelectedMode
            ? [mgr isThreadSelected:tid]
            : [mgr isThreadExcluded:tid];
        if (inList) [managed addObject:tid];
        else        [other   addObject:tid];
    }

    _managedKeys = [managed sortedArrayUsingComparator:byName];
    _otherKeys   = [other   sortedArrayUsingComparator:byName];
    [self.tableView reloadData];
}

- (void)_dismiss { [self dismissViewControllerAnimated:YES completion:nil]; }

- (NSString *)_nameForTID:(NSString *)tid {
    NSString *n = _names[tid];
    if (n.length) return n;
    NSUInteger s = tid.length > 8 ? tid.length - 8 : 0;
    return [NSString stringWithFormat:@"Thread \u2026%@", [tid substringFromIndex:s]];
}

// ─────────────────────────────────────────────────────────────────
// MARK: - UITableViewDataSource
// ─────────────────────────────────────────────────────────────────

- (NSInteger)numberOfSectionsInTableView:(UITableView *)tv { return 2; }

- (NSString *)tableView:(UITableView *)tv titleForHeaderInSection:(NSInteger)section {
    BOOL isSelectedMode = (self.listMode == SCISeenReceiptsVCModeSelected);
    if (section == 0) {
        NSString *label = isSelectedMode ? @"Selected chats" : @"Excluded chats";
        return [NSString stringWithFormat:@"%@ (%tu)", label, _managedKeys.count];
    }
    return [NSString stringWithFormat:@"All chats (%tu)", _otherKeys.count];
}

- (NSString *)tableView:(UITableView *)tv titleForFooterInSection:(NSInteger)section {
    BOOL isSelectedMode = (self.listMode == SCISeenReceiptsVCModeSelected);
    if (section == 0 && !_managedKeys.count) {
        return isSelectedMode
            ? @"No chats selected. Seen receipts will not be sent to anyone."
            : @"No chats excluded. Seen receipts are sent to everyone (per global setting).";
    }
    if (section == 1 && !_otherKeys.count)
        return @"Open Instagram DMs first so SCInsta can learn your chat names.";
    if (section == 1) {
        return isSelectedMode
            ? @"Tap \u201cSelect\u201d to send seen receipts to that chat."
            : @"Tap \u201cExclude\u201d to suppress seen receipts in that chat.";
    }
    return nil;
}

- (NSInteger)tableView:(UITableView *)tv numberOfRowsInSection:(NSInteger)section {
    return (section == 0 ? _managedKeys : _otherKeys).count ?: 1;
}

- (UITableViewCell *)tableView:(UITableView *)tv cellForRowAtIndexPath:(NSIndexPath *)ip {
    UITableViewCell *cell = [tv dequeueReusableCellWithIdentifier:@"cell" forIndexPath:ip];
    cell.accessoryView  = nil;
    cell.selectionStyle = UITableViewCellSelectionStyleNone;

    BOOL isSelectedMode = (self.listMode == SCISeenReceiptsVCModeSelected);
    NSArray *keys = ip.section == 0 ? _managedKeys : _otherKeys;

    if (!keys.count) {
        cell.textLabel.text      = ip.section == 0
            ? (isSelectedMode ? @"No selected chats" : @"No excluded chats")
            : @"No chats found yet \u2014 open DMs first";
        cell.textLabel.textColor = [UIColor secondaryLabelColor];
        cell.textLabel.font      = [UIFont systemFontOfSize:14];
        cell.textLabel.numberOfLines = 0;
        return cell;
    }

    NSString *tid = keys[ip.row];
    cell.textLabel.text      = [self _nameForTID:tid];
    cell.textLabel.textColor = [UIColor labelColor];
    cell.textLabel.font      = [UIFont systemFontOfSize:16];
    cell.textLabel.numberOfLines = 1;

    // Section 0: managed list → "Remove" button (red)
    // Section 1: other list  → "Select"/"Exclude" button (blue/orange)
    NSString *btnTitle;
    UIColor  *btnColor;
    if (ip.section == 0) {
        btnTitle = @"Remove";
        btnColor = [UIColor systemRedColor];
    } else {
        btnTitle = isSelectedMode ? @"Select" : @"Exclude";
        btnColor = isSelectedMode ? [UIColor systemBlueColor] : [UIColor systemOrangeColor];
    }

    UIButton *btn = [UIButton buttonWithType:UIButtonTypeSystem];
    [btn setTitle:btnTitle forState:UIControlStateNormal];
    [btn setTitleColor:btnColor forState:UIControlStateNormal];
    btn.titleLabel.font = [UIFont systemFontOfSize:15 weight:UIFontWeightMedium];
    [btn sizeToFit];
    btn.frame = CGRectMake(0, 0, MAX(72, btn.frame.size.width + 16), 36);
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
    NSArray  *keys    = section == 0 ? _managedKeys : _otherKeys;
    if (row >= (NSInteger)keys.count) return;

    NSString *tid  = keys[row];
    SCISeenReceiptsManager *mgr = [SCISeenReceiptsManager shared];
    BOOL isSelectedMode = (self.listMode == SCISeenReceiptsVCModeSelected);

    if (section == 0) {
        // Remove from managed list
        if (isSelectedMode) [mgr deselectThreadID:tid];
        else                [mgr unexcludeThreadID:tid];
    } else {
        // Add to managed list
        if (isSelectedMode) [mgr selectThreadID:tid];
        else                [mgr excludeThreadID:tid];
    }
    [self _reload];
}

@end
