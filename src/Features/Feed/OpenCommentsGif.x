#import "../../Utils.h"
#import "../../InstagramHeaders.h"

// Long-press on a GIF/GIPHY sticker in feed comments to open its URL.
// Regram: FEED_OPEN_COMMENTS_GIF_ACTION_LABEL

static void sciOpenGifURLFromView(UIView *view) {
    NSURL *gifURL = nil;
    @try {
        id vm = [view valueForKey:@"_viewModel"];
        if (!vm) vm = [view valueForKey:@"viewModel"];

        id gif = [vm valueForKey:@"gif"];
        if (!gif) gif = [vm valueForKey:@"animatedMedia"];
        if (!gif) gif = [vm valueForKey:@"stickerMedia"];

        id raw = [gif valueForKey:@"url"];
        if (!raw) raw = [gif valueForKey:@"mediaUrl"];
        if (!raw) {
            NSString *gid = [gif valueForKey:@"id"];
            if (gid.length)
                raw = [NSString stringWithFormat:@"https://giphy.com/gifs/%@", gid];
        }
        if ([raw isKindOfClass:[NSURL class]])        gifURL = raw;
        else if ([raw isKindOfClass:[NSString class]]) gifURL = [NSURL URLWithString:raw];
    } @catch (...) {}

    if (!gifURL) {
        [SCIUtils showErrorHUDWithDescription:@"Could not extract GIF URL"];
        return;
    }

    UIAlertController *ac = [UIAlertController
        alertControllerWithTitle:@"Comment GIF"
                         message:gifURL.absoluteString
                  preferredStyle:UIAlertControllerStyleActionSheet];
    [ac addAction:[UIAlertAction actionWithTitle:@"Open in Browser"
                                          style:UIAlertActionStyleDefault
                                        handler:^(UIAlertAction *a) {
        [[UIApplication sharedApplication] openURL:gifURL options:@{} completionHandler:nil];
    }]];
    [ac addAction:[UIAlertAction actionWithTitle:@"Copy URL"
                                          style:UIAlertActionStyleDefault
                                        handler:^(UIAlertAction *a) {
        [UIPasteboard generalPasteboard].URL = gifURL;
        [SCIUtils showToastForDuration:2.0 title:@"GIF URL copied"];
    }]];
    [ac addAction:[UIAlertAction actionWithTitle:@"Cancel"
                                          style:UIAlertActionStyleCancel
                                        handler:nil]];
    [topMostController() presentViewController:ac animated:YES completion:nil];
}

static void sciAddGifCommentLongPress(UIView *v) {
    if ([SCIUtils existingLongPressGestureRecognizerForView:v]) return;
    UILongPressGestureRecognizer *gr = [[UILongPressGestureRecognizer alloc]
        initWithTarget:v action:@selector(sciCommentsGifLongPress:)];
    gr.minimumPressDuration = 0.5;
    [v addGestureRecognizer:gr];
}

// ─── Comment GIF sticker view ─────────────────────────────────────────────────

%hook IGCommentGifStickerView

- (void)didMoveToSuperview {
    %orig;
    if ([SCIUtils getBoolPref:@"open_comments_gif_url"])
        sciAddGifCommentLongPress(self);
}

%new - (void)sciCommentsGifLongPress:(UILongPressGestureRecognizer *)sender {
    if (sender.state != UIGestureRecognizerStateBegan) return;
    sciOpenGifURLFromView(self);
}

%end

// ─── Alternate class ──────────────────────────────────────────────────────────

%hook IGCommentAnimatedStickerView

- (void)didMoveToSuperview {
    %orig;
    if ([SCIUtils getBoolPref:@"open_comments_gif_url"])
        sciAddGifCommentLongPress(self);
}

%new - (void)sciCommentsGifLongPress:(UILongPressGestureRecognizer *)sender {
    if (sender.state != UIGestureRecognizerStateBegan) return;
    sciOpenGifURLFromView(self);
}

%end
