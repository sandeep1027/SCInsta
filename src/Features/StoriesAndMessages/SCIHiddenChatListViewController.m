#import "SCIHiddenChatListViewController.h"
#import "HiddenChatsManager.h"

// Regram-style two-section layout:
//   Section 0 – "Hidden chats"  : threads currently hidden,  each row has an "Unhide" button
//   Section 1 – "All chats"     : threads currently visible, each row has a  "Hide"   button

@implementation SCIHiddenChatListViewController {
    NSArray<NSString *> *_hiddenKeys;  // thread IDs that are hidden, sorted by name
    NSArray<NSString *> *_visibleKeys; // thread IDs that are visible, sorted by name
    NSDictionary<NSString *, NSString *> *_names; // threadID → display name
}

// ─────────────────────────────────────────────────────────────────
// MARK: - Lifecycle
// ─────────────────────────────────────────────────────────────────

- (void)viewDidLoad {
    [super viewDidLoad];
    self.title = @"Hidden Chats";

    self.navigationItem.leftBarButtonItem = [[UIBarButtonItem alloc]
        initWithBarButtonSystemItem:UIBarButtonSystemItemAdd
                             target:self
                             action:@selector(_addManually)];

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

    NSComparator byName = ^NSComparisonResult(NSString *a, NSString *b) {
        return [(all[a] ?: a) localizedCaseInsensitiveCompare:(all[b] ?: b)];
    };

    NSMutableArray *hidden  = [NSMutableArray new];
    NSMutableArray *visible = [NSMutableArray new];

    for (NSString *tid in all.allKeys) {
        if ([[HiddenChatsManager shared] isThreadHidden:tid]) {
            [hidden addObject:tid];
        } else {
            [visible addObject:tid];
        }
    }

    _hiddenKeys  = [hidden  sortedArrayUsingComparator:byName];
    _visibleKeys = [visible sortedArrayUsingComparator:byName];

    [self.tableView reloadData];
}

- (void)_dismiss {
    [self dismissViewControllerAnimated:YES completion:nil];
}

// ─────────────────────────────────────────────────────────────────
// MARK: - Manual add
// ─────────────────────────────────────────────────────────────────

- (void)_addManually {
    UIAlertController *alert = [UIAlertController
        alertControllerWithTitle:@"Hide a Chat"
                         message:@"Enter a name to search your known chats, or paste a thread ID (from instagram.com/direct/t/<id>)."
                  preferredStyle:UIAlertControllerStyleAlert];

    [alert addTextFieldWithConfigurationHandler:^(UITextField *tf) {
        tf.placeholder = @"Name or thread ID";
        tf.autocorrectionType = UITextAutocorrectionTypeNo;
        tf.autocapitalizationType = UITextAutocapitalizationTypeNone;
        tf.clearButtonMode = UITextFieldViewModeWhileEditing;
    }];

    [alert addAction:[UIAlertAction actionWithTitle:@"Search & Hide" style:UIAlertActionStyleDestructive handler:^(UIAlertAction *a) {
        NSString *input = [alert.textFields.firstObject.text stringByTrimmingCharactersInSet:[NSCharacterSet whitespaceAndNewlineCharacterSet]];
        if (!input.length) return;
        [self _hideByInput:input];
    }]];

    [alert addAction:[UIAlertAction actionWithTitle:@"Cancel" style:UIAlertActionStyleCancel handler:nil]];
    [self presentViewController:alert animated:YES completion:nil];
}

- (void)_hideByInput:(NSString *)input {
    NSDictionary<NSString *, NSString *> *all = [[HiddenChatsManager shared] allKnownThreads];

    // 1. Check if input looks like a numeric/alphanumeric thread ID — try direct match.
    BOOL looksLikeID = [input rangeOfCharacterFromSet:[NSCharacterSet letterCharacterSet]].location == NSNotFound
                       || input.length > 16;
    if (looksLikeID && all[input]) {
        [self _confirmHideThreadID:input name:all[input] ?: input];
        return;
    }

    // 2. Search known threads by display name OR participant username (case-insensitive substring).
    NSMutableArray<NSString *> *matches = [NSMutableArray new];
    for (NSString *tid in all) {
        if ([[HiddenChatsManager shared] thread:tid matchesSearchInput:input]) {
            [matches addObject:tid];
        }
    }

    if (matches.count == 0) {
        // Not seen yet — offer to hide by raw ID if it could be one.
        UIAlertController *notFound = [UIAlertController
            alertControllerWithTitle:@"Not Found"
                             message:[NSString stringWithFormat:
                                @"No known chat matches \u201c%@\u201d (searched by name and username).\n\nIf this is a thread ID, tap \u201cHide by ID\u201d. Otherwise open the DM in Instagram first so SCInsta can learn the chat.", input]
                      preferredStyle:UIAlertControllerStyleAlert];

        [notFound addAction:[UIAlertAction actionWithTitle:@"Hide by ID" style:UIAlertActionStyleDestructive handler:^(UIAlertAction *a) {
            [[HiddenChatsManager shared] authenticateAndUnlockWithCompletion:^(BOOL ok) {
                if (!ok) return;
                [[HiddenChatsManager shared] registerThreadID:input name:input];
                [[HiddenChatsManager shared] hideThreadID:input];
                [[HiddenChatsManager shared] lockVault];
                dispatch_async(dispatch_get_main_queue(), ^{ [self _reload]; });
            }];
        }]];

        [notFound addAction:[UIAlertAction actionWithTitle:@"Cancel" style:UIAlertActionStyleCancel handler:nil]];
        [self presentViewController:notFound animated:YES completion:nil];
        return;
    }

    if (matches.count == 1) {
        [self _confirmHideThreadID:matches.firstObject name:all[matches.firstObject]];
        return;
    }

    // Multiple matches — let user pick.
    UIAlertController *picker = [UIAlertController
        alertControllerWithTitle:@"Select Chat"
                         message:@"Multiple chats match. Choose one:"
                  preferredStyle:UIAlertControllerStyleActionSheet];

    for (NSString *tid in matches) {
        NSString *name = all[tid] ?: tid;
        [picker addAction:[UIAlertAction actionWithTitle:name style:UIAlertActionStyleDestructive handler:^(UIAlertAction *a) {
            [self _confirmHideThreadID:tid name:name];
        }]];
    }

    [picker addAction:[UIAlertAction actionWithTitle:@"Cancel" style:UIAlertActionStyleCancel handler:nil]];
    picker.popoverPresentationController.barButtonItem = self.navigationItem.leftBarButtonItem;
    [self presentViewController:picker animated:YES completion:nil];
}

- (void)_confirmHideThreadID:(NSString *)tid name:(NSString *)name {
    [[HiddenChatsManager shared] authenticateAndUnlockWithCompletion:^(BOOL ok) {
        if (!ok) return;
        [[HiddenChatsManager shared] hideThreadID:tid];
        [[HiddenChatsManager shared] lockVault];
        dispatch_async(dispatch_get_main_queue(), ^{ [self _reload]; });
    }];
}

// ─────────────────────────────────────────────────────────────────
// MARK: - UITableViewDataSource
// ─────────────────────────────────────────────────────────────────

- (NSInteger)numberOfSectionsInTableView:(UITableView *)tv {
    return 2;
}

- (NSString *)tableView:(UITableView *)tv titleForHeaderInSection:(NSInteger)section {
    if (section == 0) {
        return [NSString stringWithFormat:@"Hidden chats (%tu)", _hiddenKeys.count];
    }
    return [NSString stringWithFormat:@"All chats (%tu)", _visibleKeys.count];
}

- (NSString *)tableView:(UITableView *)tv titleForFooterInSection:(NSInteger)section {
    if (section == 0 && _hiddenKeys.count == 0) {
        return @"No chats are hidden yet. Tap \u201cHide\u201d on any chat below to hide it from your inbox.";
    }
    if (section == 1 && _visibleKeys.count == 0) {
        return @"Open Instagram DMs first so SCInsta can learn your chat names, then come back here.";
    }
    return nil;
}

- (NSInteger)tableView:(UITableView *)tv numberOfRowsInSection:(NSInteger)section {
    NSArray *keys = (section == 0) ? _hiddenKeys : _visibleKeys;
    return keys.count > 0 ? (NSInteger)keys.count : 1;
}

- (UITableViewCell *)tableView:(UITableView *)tv cellForRowAtIndexPath:(NSIndexPath *)ip {
    UITableViewCell *cell = [tv dequeueReusableCellWithIdentifier:@"cell" forIndexPath:ip];
    cell.accessoryView  = nil;
    cell.selectionStyle = UITableViewCellSelectionStyleNone;

    NSArray *keys  = (ip.section == 0) ? _hiddenKeys : _visibleKeys;
    BOOL isHiddenSection = (ip.section == 0);

    // Empty state row
    if (keys.count == 0) {
        cell.textLabel.text      = isHiddenSection ? @"No hidden chats" : @"No chats found yet \u2014 open your DMs first";
        cell.textLabel.textColor = [UIColor secondaryLabelColor];
        cell.textLabel.font      = [UIFont systemFontOfSize:14];
        cell.textLabel.numberOfLines = 0;
        return cell;
    }

    NSString *tid  = keys[ip.row];
    NSString *name = _names[tid];
    if (!name.length) {
        NSUInteger start = tid.length > 8 ? tid.length - 8 : 0;
        name = [NSString stringWithFormat:@"Thread \u2026%@", [tid substringFromIndex:start]];
    }

    cell.textLabel.text           = name;
    cell.textLabel.textColor      = [UIColor labelColor];
    cell.textLabel.font           = [UIFont systemFontOfSize:16 weight:UIFontWeightRegular];
    cell.textLabel.numberOfLines  = 1;

    // Explicit "Unhide" / "Hide" button — Regram style (DM_HIDE_CHAT_UNHIDE_ACTION / DM_HIDE_CHAT_HIDE_ACTION)
    NSString *btnTitle = isHiddenSection ? @"Unhide" : @"Hide";
    UIColor  *btnColor = isHiddenSection
        ? [UIColor systemGreenColor]
        : [UIColor systemRedColor];

    UIButton *btn = [UIButton buttonWithType:UIButtonTypeSystem];
    [btn setTitle:btnTitle forState:UIControlStateNormal];
    [btn setTitleColor:btnColor forState:UIControlStateNormal];
    btn.titleLabel.font = [UIFont systemFontOfSize:15 weight:UIFontWeightMedium];
    [btn sizeToFit];
    btn.frame = CGRectMake(0, 0, MAX(70, btn.frame.size.width + 16), 36);
    btn.layer.cornerRadius = 8;
    btn.layer.borderWidth  = 1;
    btn.layer.borderColor  = btnColor.CGColor;
    btn.tag = ip.row * 10 + ip.section; // encode section + row
    [btn addTarget:self action:@selector(_didTapActionButton:) forControlEvents:UIControlEventTouchUpInside];

    cell.accessoryView = btn;
    return cell;
}

// ─────────────────────────────────────────────────────────────────
// MARK: - Button action
// ─────────────────────────────────────────────────────────────────

- (void)_didTapActionButton:(UIButton *)btn {
    NSInteger section = btn.tag % 10;
    NSInteger row     = btn.tag / 10;

    NSArray *keys = (section == 0) ? _hiddenKeys : _visibleKeys;
    if (row >= (NSInteger)keys.count) return;

    NSString *tid = keys[row];

    if (section == 0) {
        // Currently hidden → Unhide
        [[HiddenChatsManager shared] unhideThreadID:tid];
        [self _reload];
    } else {
        // Currently visible → Hide (requires biometric)
        [[HiddenChatsManager shared] authenticateAndUnlockWithCompletion:^(BOOL ok) {
            if (!ok) return;
            [[HiddenChatsManager shared] hideThreadID:tid];
            [self _reload];
        }];
    }
}

@end
