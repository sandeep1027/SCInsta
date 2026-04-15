#import "SCIUnsentMessagesLogViewController.h"
#import "../../Utils.h"

#define UNSENT_MSGS_KEY @"sci_unsent_messages_log"

@implementation SCIUnsentMessagesLogViewController {
    NSArray<NSDictionary *> *_entries;
    NSDateFormatter         *_dateFormatter;
}

// ─────────────────────────────────────────────────────────────────
// MARK: - Lifecycle
// ─────────────────────────────────────────────────────────────────

- (void)viewDidLoad {
    [super viewDidLoad];
    self.title = @"Unsent Messages Log";

    _dateFormatter = [[NSDateFormatter alloc] init];
    _dateFormatter.dateStyle = NSDateFormatterMediumStyle;
    _dateFormatter.timeStyle = NSDateFormatterShortStyle;

    // Apply custom date format if user configured one
    NSString *custom = [[NSUserDefaults standardUserDefaults] stringForKey:@"unsent_msgs_date_format"];
    if (custom.length) _dateFormatter.dateFormat = custom;

    UIBarButtonItem *clearBtn = [[UIBarButtonItem alloc]
        initWithTitle:@"Clear"
                style:UIBarButtonItemStylePlain
               target:self
               action:@selector(_clearAll)];
    clearBtn.tintColor = [UIColor systemRedColor];
    self.navigationItem.rightBarButtonItem = clearBtn;

    self.navigationItem.leftBarButtonItem = [[UIBarButtonItem alloc]
        initWithBarButtonSystemItem:UIBarButtonSystemItemDone
                             target:self
                             action:@selector(_dismiss)];

    [self.tableView registerClass:[UITableViewCell class] forCellReuseIdentifier:@"cell"];
    self.tableView.rowHeight          = UITableViewAutomaticDimension;
    self.tableView.estimatedRowHeight = 70;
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
    NSArray *raw = [[NSUserDefaults standardUserDefaults] arrayForKey:UNSENT_MSGS_KEY];
    _entries = raw ?: @[];
    [self.tableView reloadData];
}

- (void)_dismiss { [self dismissViewControllerAnimated:YES completion:nil]; }

- (void)_clearAll {
    UIAlertController *ac = [UIAlertController
        alertControllerWithTitle:@"Clear Log"
                         message:@"Delete all captured unsent messages? This cannot be undone."
                  preferredStyle:UIAlertControllerStyleAlert];

    [ac addAction:[UIAlertAction actionWithTitle:@"Clear All"
                                          style:UIAlertActionStyleDestructive
                                        handler:^(UIAlertAction *a) {
        [[NSUserDefaults standardUserDefaults] removeObjectForKey:UNSENT_MSGS_KEY];
        [self _reload];
    }]];
    [ac addAction:[UIAlertAction actionWithTitle:@"Cancel"
                                          style:UIAlertActionStyleCancel
                                        handler:nil]];
    [self presentViewController:ac animated:YES completion:nil];
}

// ─────────────────────────────────────────────────────────────────
// MARK: - UITableViewDataSource
// ─────────────────────────────────────────────────────────────────

- (NSInteger)numberOfSectionsInTableView:(UITableView *)tv { return 1; }

- (NSString *)tableView:(UITableView *)tv titleForHeaderInSection:(NSInteger)section {
    return [NSString stringWithFormat:@"%tu captured message%@",
        _entries.count, _entries.count == 1 ? @"" : @"s"];
}

- (NSString *)tableView:(UITableView *)tv titleForFooterInSection:(NSInteger)section {
    return _entries.count ? @"Long-press an entry to copy the message text." : nil;
}

- (NSInteger)tableView:(UITableView *)tv numberOfRowsInSection:(NSInteger)section {
    return _entries.count ?: 1;
}

- (UITableViewCell *)tableView:(UITableView *)tv cellForRowAtIndexPath:(NSIndexPath *)ip {
    UITableViewCell *cell = [tv dequeueReusableCellWithIdentifier:@"cell" forIndexPath:ip];
    cell.selectionStyle = UITableViewCellSelectionStyleDefault;
    cell.textLabel.numberOfLines = 3;
    cell.detailTextLabel.text = nil;

    if (!_entries.count) {
        cell.textLabel.text      = @"No unsent messages captured yet.";
        cell.textLabel.textColor = [UIColor secondaryLabelColor];
        cell.textLabel.font      = [UIFont systemFontOfSize:14];
        cell.selectionStyle      = UITableViewCellSelectionStyleNone;
        return cell;
    }

    NSDictionary *entry  = _entries[ip.row];
    NSString     *sender = entry[@"sender"] ?: @"unknown";
    NSString     *text   = entry[@"text"]   ?: @"(media)";
    NSNumber     *epoch  = entry[@"date"];

    NSString *dateStr = @"";
    if (epoch) {
        NSDate *d = [NSDate dateWithTimeIntervalSince1970:epoch.doubleValue];
        dateStr = [_dateFormatter stringFromDate:d];
    }

    cell.textLabel.text      = [NSString stringWithFormat:@"@%@  \u2022  %@\n%@", sender, dateStr, text];
    cell.textLabel.textColor = [UIColor labelColor];
    cell.textLabel.font      = [UIFont systemFontOfSize:14];

    // Long-press recognizer per cell
    if (![SCIUtils existingLongPressGestureRecognizerForView:cell]) {
        UILongPressGestureRecognizer *gr = [[UILongPressGestureRecognizer alloc]
            initWithTarget:self action:@selector(_cellLongPressed:)];
        gr.minimumPressDuration = 0.5;
        [cell addGestureRecognizer:gr];
    }

    return cell;
}

// ─────────────────────────────────────────────────────────────────
// MARK: - Interactions
// ─────────────────────────────────────────────────────────────────

- (void)tableView:(UITableView *)tv didSelectRowAtIndexPath:(NSIndexPath *)ip {
    [tv deselectRowAtIndexPath:ip animated:YES];
    if (!_entries.count || ip.row >= (NSInteger)_entries.count) return;

    NSDictionary *entry = _entries[ip.row];
    [self _showActionsForEntry:entry atIndexPath:ip];
}

- (void)_cellLongPressed:(UILongPressGestureRecognizer *)gr {
    if (gr.state != UIGestureRecognizerStateBegan) return;
    NSIndexPath *ip = [self.tableView indexPathForCell:(UITableViewCell *)gr.view];
    if (!ip || ip.row >= (NSInteger)_entries.count) return;
    [self _showActionsForEntry:_entries[ip.row] atIndexPath:ip];
}

- (void)_showActionsForEntry:(NSDictionary *)entry atIndexPath:(NSIndexPath *)ip {
    NSString *text = entry[@"text"] ?: @"(media)";

    UIAlertController *ac = [UIAlertController
        alertControllerWithTitle:[NSString stringWithFormat:@"@%@", entry[@"sender"] ?: @"?"]
                         message:text
                  preferredStyle:UIAlertControllerStyleActionSheet];

    [ac addAction:[UIAlertAction actionWithTitle:@"Copy Message Text"
                                          style:UIAlertActionStyleDefault
                                        handler:^(UIAlertAction *a) {
        [UIPasteboard generalPasteboard].string = text;
        [SCIUtils showToastForDuration:2.0 title:@"Copied"];
    }]];

    [ac addAction:[UIAlertAction actionWithTitle:@"Delete Entry"
                                          style:UIAlertActionStyleDestructive
                                        handler:^(UIAlertAction *a) {
        NSMutableArray *log = [[NSUserDefaults standardUserDefaults]
            arrayForKey:UNSENT_MSGS_KEY].mutableCopy ?: [NSMutableArray new];
        if (ip.row < (NSInteger)log.count) {
            [log removeObjectAtIndex:ip.row];
            [[NSUserDefaults standardUserDefaults] setObject:log forKey:UNSENT_MSGS_KEY];
        }
        [self _reload];
    }]];

    [ac addAction:[UIAlertAction actionWithTitle:@"Cancel"
                                          style:UIAlertActionStyleCancel
                                        handler:nil]];

    [self presentViewController:ac animated:YES completion:nil];
}

@end
