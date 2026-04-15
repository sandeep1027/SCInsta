#import "SCIMarkSeenUsersViewController.h"
#import "SCIMarkSeenUsersManager.h"
#import "../../Utils.h"

// Section indices
static const NSInteger kSectionIncluded = 0;

@implementation SCIMarkSeenUsersViewController {
    NSArray<NSString *> *_included;
    NSArray<NSString *> *_excluded;
}

// ─────────────────────────────────────────────────────────────────
// MARK: - Lifecycle
// ─────────────────────────────────────────────────────────────────

- (void)viewDidLoad {
    [super viewDidLoad];
    self.title = @"Story Seen \u2014 Per User";

    self.tableView.editing = NO;
    [self.tableView registerClass:[UITableViewCell class] forCellReuseIdentifier:@"cell"];
    self.tableView.rowHeight = UITableViewAutomaticDimension;
    self.tableView.estimatedRowHeight = 48;

    self.navigationItem.rightBarButtonItem = [[UIBarButtonItem alloc]
        initWithBarButtonSystemItem:UIBarButtonSystemItemDone
                             target:self
                             action:@selector(_dismiss)];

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
    SCIMarkSeenUsersManager *mgr = [SCIMarkSeenUsersManager shared];
    _included = [mgr includedUsernames];
    _excluded = [mgr excludedUsernames];
    [self.tableView reloadData];
}

- (void)_dismiss { [self dismissViewControllerAnimated:YES completion:nil]; }

- (void)_promptAddUsernameForSection:(NSInteger)section {
    BOOL isIncluded = (section == kSectionIncluded);
    NSString *listName = isIncluded ? @"Always send seen" : @"Never send seen";

    UIAlertController *ac = [UIAlertController
        alertControllerWithTitle:[NSString stringWithFormat:@"Add to \u201c%@\u201d", listName]
                         message:@"Enter the Instagram username (without @)."
                  preferredStyle:UIAlertControllerStyleAlert];

    [ac addTextFieldWithConfigurationHandler:^(UITextField *tf) {
        tf.placeholder       = @"username";
        tf.autocapitalizationType = UITextAutocapitalizationTypeNone;
        tf.autocorrectionType     = UITextAutocorrectionTypeNo;
    }];

    [ac addAction:[UIAlertAction actionWithTitle:@"Add"
                                          style:UIAlertActionStyleDefault
                                        handler:^(UIAlertAction *a) {
        NSString *raw = [ac.textFields.firstObject.text
            stringByTrimmingCharactersInSet:[NSCharacterSet whitespaceCharacterSet]];
        NSString *user = [raw hasPrefix:@"@"] ? [raw substringFromIndex:1] : raw;
        if (!user.length) return;

        SCIMarkSeenUsersManager *mgr = [SCIMarkSeenUsersManager shared];
        if (section == kSectionIncluded) [mgr includeUsername:user];
        else                             [mgr excludeUsername:user];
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

- (NSInteger)numberOfSectionsInTableView:(UITableView *)tv { return 2; }

- (NSString *)tableView:(UITableView *)tv titleForHeaderInSection:(NSInteger)section {
    if (section == kSectionIncluded) {
        return [NSString stringWithFormat:@"Always send seen (%tu)", _included.count];
    }
    return [NSString stringWithFormat:@"Never send seen (%tu)", _excluded.count];
}

- (NSString *)tableView:(UITableView *)tv titleForFooterInSection:(NSInteger)section {
    if (section == kSectionIncluded) {
        return @"Stories from these users will always mark seen, even if the global disable is on. Tap \u201c+\u201d to add a username.";
    }
    return @"Stories from these users will never mark seen, even if the global disable is off.";
}

- (NSInteger)tableView:(UITableView *)tv numberOfRowsInSection:(NSInteger)section {
    NSArray *list = section == kSectionIncluded ? _included : _excluded;
    return list.count + 1; // +1 for the "Add username" row
}

- (UITableViewCell *)tableView:(UITableView *)tv cellForRowAtIndexPath:(NSIndexPath *)ip {
    UITableViewCell *cell = [tv dequeueReusableCellWithIdentifier:@"cell" forIndexPath:ip];
    cell.accessoryType  = UITableViewCellAccessoryNone;
    cell.selectionStyle = UITableViewCellSelectionStyleDefault;

    NSArray *list = ip.section == kSectionIncluded ? _included : _excluded;

    if (ip.row == (NSInteger)list.count) {
        // "Add username" row
        cell.textLabel.text      = @"+ Add username";
        cell.textLabel.textColor = [UIColor systemBlueColor];
        cell.textLabel.font      = [UIFont systemFontOfSize:15];
        return cell;
    }

    NSString *username = list[ip.row];
    cell.textLabel.text      = [NSString stringWithFormat:@"@%@", username];
    cell.textLabel.textColor = [UIColor labelColor];
    cell.textLabel.font      = [UIFont systemFontOfSize:16];
    return cell;
}

// ─────────────────────────────────────────────────────────────────
// MARK: - UITableViewDelegate
// ─────────────────────────────────────────────────────────────────

- (void)tableView:(UITableView *)tv didSelectRowAtIndexPath:(NSIndexPath *)ip {
    [tv deselectRowAtIndexPath:ip animated:YES];

    NSArray *list = ip.section == kSectionIncluded ? _included : _excluded;
    if (ip.row == (NSInteger)list.count) {
        [self _promptAddUsernameForSection:ip.section];
        return;
    }

    // Show remove option
    NSString *user    = list[ip.row];
    BOOL isIncluded   = (ip.section == kSectionIncluded);

    UIAlertController *ac = [UIAlertController
        alertControllerWithTitle:[NSString stringWithFormat:@"@%@", user]
                         message:nil
                  preferredStyle:UIAlertControllerStyleActionSheet];
    [ac addAction:[UIAlertAction
        actionWithTitle:[NSString stringWithFormat:@"Remove from \u201c%@\u201d list",
            isIncluded ? @"Always send seen" : @"Never send seen"]
                  style:UIAlertActionStyleDestructive
                handler:^(UIAlertAction *a) {
        SCIMarkSeenUsersManager *mgr = [SCIMarkSeenUsersManager shared];
        if (isIncluded) [mgr removeFromIncluded:user];
        else            [mgr removeFromExcluded:user];
        [self _reload];
    }]];
    [ac addAction:[UIAlertAction actionWithTitle:@"Cancel"
                                          style:UIAlertActionStyleCancel
                                        handler:nil]];
    [self presentViewController:ac animated:YES completion:nil];
}

- (BOOL)tableView:(UITableView *)tv canEditRowAtIndexPath:(NSIndexPath *)ip {
    NSArray *list = ip.section == kSectionIncluded ? _included : _excluded;
    return ip.row < (NSInteger)list.count;
}

- (void)tableView:(UITableView *)tv commitEditingStyle:(UITableViewCellEditingStyle)style
                                    forRowAtIndexPath:(NSIndexPath *)ip {
    if (style != UITableViewCellEditingStyleDelete) return;
    NSArray *list = ip.section == kSectionIncluded ? _included : _excluded;
    if (ip.row >= (NSInteger)list.count) return;

    NSString *user = list[ip.row];
    SCIMarkSeenUsersManager *mgr = [SCIMarkSeenUsersManager shared];
    if (ip.section == kSectionIncluded) [mgr removeFromIncluded:user];
    else                                [mgr removeFromExcluded:user];
    [self _reload];
}

@end
