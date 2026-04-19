#import "../../Utils.h"
#import "../../InstagramHeaders.h"
#import "../../Downloader/Download.h"

// Long-press a DM voice/audio message bubble to download the audio file.
// Regram: DM_DOWNLOAD_AUDIO_ACTION_BUTTON_TITLE
//
// NOTE: Instagram's audio bubble class is Swift-generated. Try adjusting the hook class name
//       if it doesn't activate — use FLEX or class-dump to find the real name.

static void sciDownloadAudio(UIView *bubbleView) {
    NSURL *audioURL = nil;
    @try {
        id vm = [bubbleView valueForKey:@"_viewModel"];
        if (!vm) vm = [bubbleView valueForKey:@"viewModel"];

        id msgVM = [vm valueForKey:@"messageViewModel"];
        if (!msgVM) msgVM = vm;

        // Try common key names for the audio model
        id audio = [msgVM valueForKey:@"audio"];
        if (!audio) audio = [msgVM valueForKey:@"audioInfo"];
        if (!audio) audio = [msgVM valueForKey:@"voiceMessage"];

        id rawURL = [audio valueForKey:@"url"];
        if (!rawURL) rawURL = [audio valueForKey:@"audioUrl"];
        if (!rawURL) rawURL = [audio valueForKey:@"mediaUrl"];

        if ([rawURL isKindOfClass:[NSURL class]])        audioURL = rawURL;
        else if ([rawURL isKindOfClass:[NSString class]]) audioURL = [NSURL URLWithString:rawURL];
    } @catch (...) {}

    if (!audioURL) {
        [SCIUtils showErrorHUDWithDescription:@"Could not extract audio URL"];
        return;
    }

    NSString *ext = [[audioURL lastPathComponent] pathExtension];
    if (!ext.length) ext = @"m4a";

    SCIDownloadDelegate *dl = [[SCIDownloadDelegate alloc] initWithAction:quickLook showProgress:YES];
    [dl downloadFileWithURL:audioURL fileExtension:ext hudLabel:@"Downloading audio\u2026"];
}

// ─── IG421 Swift class (covers both voice and audio messages) ────────────────
%hook _TtC22IGDirectAudioMessageUI30IGDirectAudioMessageBubbleView

- (void)didMoveToSuperview {
    %orig;
    if (![SCIUtils getBoolPref:@"dm_download_audio"]) return;
    if (![(UIView *)self superview]) return;
    if ([SCIUtils existingLongPressGestureRecognizerForView:(UIView *)self]) return;

    UILongPressGestureRecognizer *gr = [[UILongPressGestureRecognizer alloc]
        initWithTarget:self action:@selector(sciDMAudioLongPress:)];
    gr.minimumPressDuration = 0.6;
    [(UIView *)self addGestureRecognizer:gr];
}

%new - (void)sciDMAudioLongPress:(UILongPressGestureRecognizer *)sender {
    if (sender.state != UIGestureRecognizerStateBegan) return;
    sciDownloadAudio((UIView *)self);
}

%end

// (IGDirectVoiceMessageBubbleView and IGDirectAudioMessageBubbleView are gone in IG421;
//  both are covered by _TtC22IGDirectAudioMessageUI30IGDirectAudioMessageBubbleView above)
