#if SPK_DEV

#import "SPKDevMobileConfigProbeSettings.h"

#import <UIKit/UIKit.h>

#import "SPKStrings.h"
#import "../../Shared/Diagnostics/SPKDevMobileConfigProbe.h"
#import "../../Utils.h"
#import "../SPKSettingsViewController.h"
#import "../SPKTopicSettingsSupport.h"

static UIViewController *SPKDevMCPresenter(void) {
    UIViewController *presenter = UIApplication.sharedApplication.keyWindow.rootViewController;
    while (presenter.presentedViewController)
        presenter = presenter.presentedViewController;
    return presenter;
}

// The counters and the capture switch are read live, so the visible rows have to be
// read again after a change.
static void SPKDevMCReloadSettings(void) {
    UIViewController *presenter = SPKDevMCPresenter();
    SPKSettingsViewController *settingsVC = nil;
    if ([presenter isKindOfClass:SPKSettingsViewController.class]) {
        settingsVC = (SPKSettingsViewController *)presenter;
    } else if ([presenter isKindOfClass:UINavigationController.class]) {
        UIViewController *top = ((UINavigationController *)presenter).topViewController;
        if ([top isKindOfClass:SPKSettingsViewController.class])
            settingsVC = (SPKSettingsViewController *)top;
    }
    [settingsVC.tableView reloadData];
}

static void SPKDevMCShareReport(void) {
    NSString *report = SPKDevMobileConfigProbeReport();

    NSDateFormatter *formatter = [[NSDateFormatter alloc] init];
    formatter.locale = [NSLocale localeWithLocaleIdentifier:@"en_US_POSIX"];
    formatter.dateFormat = @"yyyyMMdd-HHmmss";
    NSString *filename = [NSString stringWithFormat:@"Sparkle-MCProbe-%@.txt", [formatter stringFromDate:[NSDate date]]];
    NSURL *fileURL = [NSURL fileURLWithPath:[NSTemporaryDirectory() stringByAppendingPathComponent:filename]];
    BOOL wroteFile = [report writeToURL:fileURL atomically:YES encoding:NSUTF8StringEncoding error:nil];

    UIViewController *presenter = SPKDevMCPresenter();
    if (!presenter)
        return;
    UIActivityViewController *share = [[UIActivityViewController alloc] initWithActivityItems:wroteFile ? @[ fileURL ] : @[ report ]
                                                                        applicationActivities:nil];
    share.popoverPresentationController.sourceView = presenter.view;
    share.popoverPresentationController.sourceRect = CGRectMake(CGRectGetMidX(presenter.view.bounds), CGRectGetMidY(presenter.view.bounds), 1.0, 1.0);
    if (wroteFile) {
        share.completionWithItemsHandler = ^(__unused UIActivityType type, __unused BOOL completed, __unused NSArray *items, __unused NSError *error) {
            [[NSFileManager defaultManager] removeItemAtURL:fileURL error:nil];
        };
    }
    [presenter presentViewController:share animated:YES completion:nil];
}

static void SPKDevMCPromptForOverride(void) {
    UIViewController *presenter = SPKDevMCPresenter();
    if (!presenter)
        return;
    UIAlertController *alert = [UIAlertController alertControllerWithTitle:SPKL(@"DEV_MCPROBE_FORCE_TITLE")
                                                                   message:[NSString stringWithFormat:SPKL(@"DEV_MCPROBE_FORCE_MESSAGE_FORMAT"),
                                                                                                      SPKDevMobileConfigProbeOverridesSummary()]
                                                            preferredStyle:UIAlertControllerStyleAlert];
    [alert addTextFieldWithConfigurationHandler:^(UITextField *field) {
        field.placeholder = SPKL(@"DEV_MCPROBE_FORCE_ID_PLACEHOLDER");
        field.autocapitalizationType = UITextAutocapitalizationTypeNone;
        field.autocorrectionType = UITextAutocorrectionTypeNo;
    }];
    [alert addTextFieldWithConfigurationHandler:^(UITextField *field) {
        field.placeholder = SPKL(@"DEV_MCPROBE_FORCE_VALUE_PLACEHOLDER");
        field.autocapitalizationType = UITextAutocapitalizationTypeNone;
        field.autocorrectionType = UITextAutocorrectionTypeNo;
    }];
    __weak UIAlertController *weakAlert = alert;
    [alert addAction:[UIAlertAction actionWithTitle:SPKL(@"DEV_MCPROBE_FORCE_APPLY")
                                              style:UIAlertActionStyleDefault
                                            handler:^(__unused UIAlertAction *action) {
        NSString *hexID = [weakAlert.textFields.firstObject.text stringByTrimmingCharactersInSet:NSCharacterSet.whitespaceAndNewlineCharacterSet];
        NSString *value = [weakAlert.textFields.lastObject.text stringByTrimmingCharactersInSet:NSCharacterSet.whitespaceAndNewlineCharacterSet];
        if ([hexID hasPrefix:@"0x"])
            hexID = [hexID substringFromIndex:2];
        if (hexID.length == 0)
            return;
        BOOL clear = [value.lowercaseString isEqualToString:@"clear"] || value.length == 0;
        SPKLog(@"DevMC", @"%@", SPKDevMobileConfigProbeSet(hexID, clear ? nil : @(value.longLongValue)));
        SPKDevMCReloadSettings();
        [SPKUtils showRestartConfirmation];
    }]];
    [alert addAction:[UIAlertAction actionWithTitle:SPKL(@"ALERT_ACTION_CANCEL") style:UIAlertActionStyleCancel handler:nil]];
    [presenter presentViewController:alert animated:YES completion:nil];
}

NSDictionary *SPKDevMobileConfigProbeSection(void) {
    SPKSetting *capture = [SPKSetting switchCellWithTitle:SPKL(@"DEV_MCPROBE_CAPTURE_TITLE") defaultsKey:@""];
    capture.switchValueProvider = ^BOOL {
        return SPKDevMobileConfigProbeIsCapturing();
    };
    capture.switchChangeHandler = ^(BOOL isOn) {
        SPKDevMobileConfigProbeSetCapture(isOn);
        SPKDevMCReloadSettings();
    };

    SPKSetting *count = [SPKSetting buttonCellWithTitle:SPKL(@"DEV_MCPROBE_COUNT_TITLE")
                                               subtitle:@""
                                                   icon:nil
                                                 action:^{
                                                     SPKDevMCReloadSettings();
                                                 }];
    count.accessoryTextProvider = ^NSString * {
        return [NSString stringWithFormat:@"%lu", (unsigned long)SPKDevMobileConfigProbeCount()];
    };

    SPKSetting *clear = [SPKSetting buttonCellWithTitle:SPKL(@"DEV_MCPROBE_CLEAR_TITLE")
                                               subtitle:@""
                                                   icon:nil
                                                 action:^{
                                                     SPKDevMobileConfigProbeClear();
                                                     SPKDevMCReloadSettings();
                                                 }];

    SPKSetting *share = [SPKSetting buttonCellWithTitle:SPKL(@"DEV_MCPROBE_SHARE_TITLE")
                                               subtitle:@""
                                                   icon:nil
                                                 action:^{
                                                     SPKDevMCShareReport();
                                                 }];

    SPKSetting *force = [SPKSetting buttonCellWithTitle:SPKL(@"DEV_MCPROBE_FORCE_TITLE")
                                               subtitle:@""
                                                   icon:nil
                                                 action:^{
                                                     SPKDevMCPromptForOverride();
                                                 }];

    return SPKTopicSection(SPKL(@"DEV_MCPROBE_HEADER"),
                           @[ capture, count, clear, share, force ],
                           SPKL(@"DEV_MCPROBE_FOOTER"));
}

#endif // SPK_DEV
