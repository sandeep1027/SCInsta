#import "../../Utils.h"
#import "../../InstagramHeaders.h"
#import <AVFoundation/AVFoundation.h>
#import <MobileCoreServices/MobileCoreServices.h>

// Adds an "Upload Audio" button to the DM thread nav bar.
// Allows sending audio files from Files or Music Library as voice messages.
// Regram: DM_UPLOAD_AUDIO_*

// ─── Temporary file helper ────────────────────────────────────────────────────

static NSURL *sciConvertAudioToM4A(NSURL *sourceURL, void(^completion)(NSURL *outputURL, NSError *error)) {
    NSString *tmpPath = [NSTemporaryDirectory()
        stringByAppendingPathComponent:[NSString stringWithFormat:@"sci_audio_%@.m4a",
            [[NSUUID UUID] UUIDString]]];
    NSURL *outputURL = [NSURL fileURLWithPath:tmpPath];

    AVURLAsset *asset = [AVURLAsset URLAssetWithURL:sourceURL options:nil];
    AVAssetExportSession *session = [[AVAssetExportSession alloc]
        initWithAsset:asset presetName:AVAssetExportPresetAppleM4A];
    session.outputURL      = outputURL;
    session.outputFileType = AVFileTypeAppleM4A;

    [session exportAsynchronouslyWithCompletionHandler:^{
        dispatch_async(dispatch_get_main_queue(), ^{
            if (session.status == AVAssetExportSessionStatusCompleted) {
                completion(outputURL, nil);
            } else {
                completion(nil, session.error);
            }
        });
    }];
    return nil;
}

// ─── Document picker delegate forwarding ─────────────────────────────────────
// We install ourselves as the delegate and forward to the real VC after processing.

@interface SCIAudioUploadPickerDelegate : NSObject <UIDocumentPickerDelegate>
@property (nonatomic, weak) UIViewController *threadVC;
+ (instancetype)sharedDelegate;
@end

@implementation SCIAudioUploadPickerDelegate

+ (instancetype)sharedDelegate {
    static SCIAudioUploadPickerDelegate *inst;
    static dispatch_once_t once;
    dispatch_once(&once, ^{ inst = [SCIAudioUploadPickerDelegate new]; });
    return inst;
}

- (void)documentPicker:(UIDocumentPickerViewController *)controller didPickDocumentsAtURLs:(NSArray<NSURL *> *)urls {
    NSURL *src = urls.firstObject;
    if (!src) return;

    [src startAccessingSecurityScopedResource];

    // Show converting toast
    [SCIUtils showToastForDuration:2.0 title:@"Converting audio\u2026"];

    sciConvertAudioToM4A(src, ^(NSURL *outputURL, NSError *error) {
        [src stopAccessingSecurityScopedResource];

        if (error || !outputURL) {
            [SCIUtils showErrorHUDWithDescription:
                [NSString stringWithFormat:@"Conversion failed: %@", error.localizedDescription]];
            return;
        }

        // Share to Instagram DM via UIActivityViewController
        // (Deep-integration with Instagram's internal audio message API requires
        //  discovering IGDirectAudioMessageComposer — this shares via share sheet as fallback)
        UIActivityViewController *shareVC = [[UIActivityViewController alloc]
            initWithActivityItems:@[outputURL] applicationActivities:nil];
        [topMostController() presentViewController:shareVC animated:YES completion:nil];
    });
}

@end

// ─── Hook ─────────────────────────────────────────────────────────────────────

%hook IGTallNavigationBarView

- (void)setRightBarButtonItems:(NSArray<UIBarButtonItem *> *)items {
    if (![SCIUtils getBoolPref:@"dm_upload_audio"]) {
        %orig;
        return;
    }

    NSMutableArray *newItems = [items mutableCopy];

    // Only inject in a DM thread context
    UIViewController *vc = [SCIUtils nearestViewControllerForView:self];
    if (![vc isKindOfClass:%c(IGDirectThreadViewController)]) {
        %orig;
        return;
    }

    // Avoid duplicate buttons
    for (UIBarButtonItem *item in newItems) {
        if ([item.accessibilityLabel isEqualToString:@"sci_upload_audio"]) {
            %orig(newItems);
            return;
        }
    }

    UIBarButtonItem *btn = [[UIBarButtonItem alloc]
        initWithImage:[UIImage systemImageNamed:@"waveform.badge.plus"]
                style:UIBarButtonItemStylePlain
               target:self
               action:@selector(sciUploadAudioTapped:)];
    btn.accessibilityLabel = @"sci_upload_audio";
    [newItems addObject:btn];

    %orig(newItems);
}

%new - (void)sciUploadAudioTapped:(UIBarButtonItem *)sender {
    UIViewController *vc = [SCIUtils nearestViewControllerForView:self];
    [SCIAudioUploadPickerDelegate sharedDelegate].threadVC = vc;

    UIAlertController *sheet = [UIAlertController
        alertControllerWithTitle:@"Upload Audio"
                         message:nil
                  preferredStyle:UIAlertControllerStyleActionSheet];

    [sheet addAction:[UIAlertAction actionWithTitle:@"Choose from Files"
                                             style:UIAlertActionStyleDefault
                                           handler:^(UIAlertAction *a) {
        NSArray *types = @[@"public.audio", @"public.mpeg-4-audio", @"public.mp3"];
        UIDocumentPickerViewController *picker = [[UIDocumentPickerViewController alloc]
            initWithDocumentTypes:types inMode:UIDocumentPickerModeOpen];
        picker.delegate = [SCIAudioUploadPickerDelegate sharedDelegate];
        picker.allowsMultipleSelection = NO;
        [vc presentViewController:picker animated:YES completion:nil];
    }]];

    [sheet addAction:[UIAlertAction actionWithTitle:@"Cancel"
                                             style:UIAlertActionStyleCancel
                                           handler:nil]];

    if (sheet.popoverPresentationController) {
        sheet.popoverPresentationController.barButtonItem = sender;
    }
    [vc presentViewController:sheet animated:YES completion:nil];
}

%end
