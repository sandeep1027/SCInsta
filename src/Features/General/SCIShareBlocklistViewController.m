#import "SCIShareBlocklistViewController.h"
#import "SCIShareBlocklistManager.h"

@implementation SCIShareBlocklistViewController {
    NSArray<NSString *> *_usernames;
}

- (void)viewDidLoad {
    [super viewDidLoad];
    self.title = @"Hidden Share Recipients";
    [self.tableView registerClass:[UITableViewCell class] forCellReuseIdentifier:@"cell"];

    self.navigationItem.rightBarButtonItem = [[UIBarButtonItem alloc]
        initWithBarButtonSystemItem:UIBarButtonSystemItemAdd
                             target:self
                             action:@selector(_promptAdd)];

    UIBarButtonItem *close = [[UIBarButtonItem alloc]
        initWithBarButtonSystemItem:UIBarButtonSystemItemClose
                             target:self
                             action:@selector(_dismiss)];
    self.navigationItem.leftBarButtonItem = close;

    [self _reload];
}

- (void)_reload {
    _usernames = [SCIShareBlocklistManager shared].blockedUsernames;
    [self.tableView reloadData];
}

- (void)_dismiss {
    [self dismissViewControllerAnimated:YES completion:nil];
}

- (void)_promptAdd {
    UIAlertController *ac = [UIAlertController
        alertControllerWithTitle:@"Block Username"
                         message:@"This user will be hidden from all share/recipient lists."
                  preferredStyle:UIAlertControllerStyleAlert];
    [ac addTextFieldWithConfigurationHandler:^(UITextField *tf) {
        tf.placeholder = @"username (without @)";
        tf.autocorrectionType = UITextAutocorrectionTypeNo;
        tf.autocapitalizationType = UITextAutocapitalizationTypeNone;
    }];
    [ac addAction:[UIAlertAction actionWithTitle:@"Block"
                                          style:UIAlertActionStyleDestructive
                                        handler:^(UIAlertAction *a) {
        NSString *val = ac.textFields.firstObject.text;
        if (val.length) {
            [[SCIShareBlocklistManager shared] blockUsername:val];
            [self _reload];
        }
    }]];
    [ac addAction:[UIAlertAction actionWithTitle:@"Cancel"
                                          style:UIAlertActionStyleCancel
                                        handler:nil]];
    [self presentViewController:ac animated:YES completion:nil];
}

// MARK: - UITableView

- (NSInteger)numberOfSectionsInTableView:(UITableView *)tv {
    return 1;
}

- (NSInteger)tableView:(UITableView *)tv numberOfRowsInSection:(NSInteger)section {
    return _usernames.count ?: 1; // 1 for empty placeholder
}

- (NSString *)tableView:(UITableView *)tv titleForHeaderInSection:(NSInteger)section {
    return [NSString stringWithFormat:@"Blocked (%lu)", (unsigned long)_usernames.count];
}

- (NSString *)tableView:(UITableView *)tv titleForFooterInSection:(NSInteger)section {
    return @"These usernames will be hidden from Instagram\u2019s share/recipient lists in all share contexts.";
}

- (UITableViewCell *)tableView:(UITableView *)tv cellForRowAtIndexPath:(NSIndexPath *)ip {
    UITableViewCell *cell = [tv dequeueReusableCellWithIdentifier:@"cell" forIndexPath:ip];
    if (!_usernames.count) {
        cell.textLabel.text = @"No blocked users";
        cell.textLabel.textColor = [UIColor secondaryLabelColor];
        cell.userInteractionEnabled = NO;
        return cell;
    }
    cell.textLabel.text = [NSString stringWithFormat:@"@%@", _usernames[ip.row]];
    cell.textLabel.textColor = [UIColor labelColor];
    cell.userInteractionEnabled = YES;
    return cell;
}

- (BOOL)tableView:(UITableView *)tv canEditRowAtIndexPath:(NSIndexPath *)ip {
    return _usernames.count > 0;
}

- (void)tableView:(UITableView *)tv
commitEditingStyle:(UITableViewCellEditingStyle)style
forRowAtIndexPath:(NSIndexPath *)ip {
    if (style == UITableViewCellEditingStyleDelete) {
        [[SCIShareBlocklistManager shared] unblockUsername:_usernames[ip.row]];
        [self _reload];
    }
}

- (void)tableView:(UITableView *)tv didSelectRowAtIndexPath:(NSIndexPath *)ip {
    [tv deselectRowAtIndexPath:ip animated:YES];
    if (!_usernames.count) return;
    NSString *username = _usernames[ip.row];
    UIAlertController *ac = [UIAlertController
        alertControllerWithTitle:[NSString stringWithFormat:@"@%@", username]
                         message:nil
                  preferredStyle:UIAlertControllerStyleActionSheet];
    [ac addAction:[UIAlertAction actionWithTitle:@"Unblock"
                                          style:UIAlertActionStyleDestructive
                                        handler:^(UIAlertAction *a) {
        [[SCIShareBlocklistManager shared] unblockUsername:username];
        [self _reload];
    }]];
    [ac addAction:[UIAlertAction actionWithTitle:@"Copy username"
                                          style:UIAlertActionStyleDefault
                                        handler:^(UIAlertAction *a) {
        [UIPasteboard generalPasteboard].string = username;
    }]];
    [ac addAction:[UIAlertAction actionWithTitle:@"Cancel"
                                          style:UIAlertActionStyleCancel
                                        handler:nil]];
    if (ac.popoverPresentationController) {
        UITableViewCell *cell = [tv cellForRowAtIndexPath:ip];
        ac.popoverPresentationController.sourceView = cell;
        ac.popoverPresentationController.sourceRect = cell.bounds;
    }
    [self presentViewController:ac animated:YES completion:nil];
}

@end
