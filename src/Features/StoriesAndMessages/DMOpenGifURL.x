#import "../../Utils.h"
#import "../../InstagramHeaders.h"

// Long-press on DM GIF/animated-media message bubble to open the GIF URL in a browser
// or copy it to clipboard.
// Regram: DM_OPEN_GIF_MESSAGES_URL_ACTION_BUTTON

static void sciShowGifURLOptions(UIView *bubbleView) {
    NSURL *gifURL = nil;
    NSString *giphyId = nil;

    @try {
        id vm = [bubbleView valueForKey:@"_viewModel"];
        if (!vm) vm = [bubbleView valueForKey:@"viewModel"];
        id msgVM = [vm valueForKey:@"messageViewModel"];
        if (!msgVM) msgVM = vm;

        // Try animated media / GIF model  
        id animated = [msgVM valueForKey:@"animatedMedia"];
        if (!animated) animated = [msgVM valueForKey:@"gif"];
        if (!animated) animated = [msgVM valueForKey:@"gifMedia"];
        if (!animated) animated = [msgVM valueForKey:@"stickerMedia"];

        id rawURL = [animated valueForKey:@"url"];
        if (!rawURL) rawURL = [animated valueForKey:@"mediaUrl"];
        if (!rawURL) rawURL = [animated valueForKey:@"images"];

        if ([rawURL isKindOfClass:[NSURL class]])        gifURL = rawURL;
        else if ([rawURL isKindOfClass:[NSString class]]) gifURL = [NSURL URLWithString:rawURL];

        // Also try giphy ID to construct URL
        giphyId = [animated valueForKey:@"id"];
        if (!giphyId) giphyId = [animated valueForKey:@"giphyId"];
        if (giphyId.length && !gifURL) {
            gifURL = [NSURL URLWithString:
                [NSString stringWithFormat:@"https://giphy.com/gifs/%@", giphyId]];
        }
    } @catch (...) {}

    if (!gifURL) {
        [SCIUtils showErrorHUDWithDescription:@"Could not extract GIF URL"];
        return;
    }

    NSURL *finalURL = gifURL;
    UIAlertController *ac = [UIAlertController
        alertControllerWithTitle:@"GIF Message"
                         message:finalURL.absoluteString
                  preferredStyle:UIAlertControllerStyleActionSheet];

    [ac addAction:[UIAlertAction actionWithTitle:@"Open in Browser"
                                          style:UIAlertActionStyleDefault
                                        handler:^(UIAlertAction *a) {
        [[UIApplication sharedApplication] openURL:finalURL options:@{} completionHandler:nil];
    }]];

    [ac addAction:[UIAlertAction actionWithTitle:@"Copy URL"
                                          style:UIAlertActionStyleDefault
                                        handler:^(UIAlertAction *a) {
        [UIPasteboard generalPasteboard].URL = finalURL;
        [SCIUtils showToastForDuration:2.0 title:@"GIF URL copied"];
    }]];

    [ac addAction:[UIAlertAction actionWithTitle:@"Cancel"
                                          style:UIAlertActionStyleCancel
                                        handler:nil]];

    [topMostController() presentViewController:ac animated:YES completion:nil];
}

static void sciAddGifLongPress(UIView *view) {
    if (![view superview]) return;
    if ([SCIUtils existingLongPressGestureRecognizerForView:view]) return;

    UILongPressGestureRecognizer *gr = [[UILongPressGestureRecognizer alloc]
        initWithTarget:view action:@selector(sciHandleGifLongPress:)];
    gr.minimumPressDuration = 0.6;
    [view addGestureRecognizer:gr];
}

// ─── GIF/animated media bubble ───────────────────────────────────────────────

%hook IGDirectAnimatedMediaBubbleView

- (void)didMoveToSuperview {
    %orig;
    if ([SCIUtils getBoolPref:@"dm_open_gif_url"]) sciAddGifLongPress(self);
}

%new - (void)sciHandleGifLongPress:(UILongPressGestureRecognizer *)sender {
    if (sender.state != UIGestureRecognizerStateBegan) return;
    sciShowGifURLOptions(self);
}

%end

// ─── Alternate class name ─────────────────────────────────────────────────────

%hook IGDirectGiphyMessageBubbleView

- (void)didMoveToSuperview {
    %orig;
    if ([SCIUtils getBoolPref:@"dm_open_gif_url"]) sciAddGifLongPress(self);
}

%new - (void)sciHandleGifLongPress:(UILongPressGestureRecognizer *)sender {
    if (sender.state != UIGestureRecognizerStateBegan) return;
    sciShowGifURLOptions(self);
}

%end
