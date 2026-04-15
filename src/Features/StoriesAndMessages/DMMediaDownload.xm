#import "../../InstagramHeaders.h"
#import "../../Utils.h"
#import "../../Downloader/Download.h"

// Declare Swift-mangled classes as UIView subclasses so the compiler
// allows passing self to UIView * parameters and calling UIView methods.
@interface _TtC22IGDirectPhotoMessageUI30IGDirectPhotoMessageBubbleView : UIView
@end
@interface _TtC22IGDirectVideoMessageUI30IGDirectVideoMessageBubbleView : UIView
@end

// Hook DM photo message bubble — long-press to save/share the photo
%hook _TtC22IGDirectPhotoMessageUI30IGDirectPhotoMessageBubbleView

- (void)didMoveToSuperview {
    %orig;

    if ([SCIUtils getBoolPref:@"dw_dm_media"]) {
        if (![SCIUtils existingLongPressGestureRecognizerForView:self]) {
            UILongPressGestureRecognizer *gr = [[UILongPressGestureRecognizer alloc]
                                                initWithTarget:self
                                                        action:@selector(sciHandleDMPhotoLongPress:)];
            gr.minimumPressDuration = [SCIUtils getDoublePref:@"dw_finger_duration"];
            gr.numberOfTouchesRequired = [SCIUtils getDoublePref:@"dw_finger_count"];
            [self addGestureRecognizer:gr];
        }
    }
}

%new - (void)sciHandleDMPhotoLongPress:(UILongPressGestureRecognizer *)sender {
    if (sender.state != UIGestureRecognizerStateBegan) return;

    // Retrieve viewModel ivar
    IGDirectPhotoMessageBubbleViewModel *vm =
        [SCIUtils getIvarForObj:self name:"_viewModel"];
    if (!vm) vm = [SCIUtils getIvarForObj:self name:"viewModel"];

    IGDirectPhoto *directPhoto = vm.messageViewModel.photo;
    if (!directPhoto) {
        [SCIUtils showErrorHUDWithDescription:@"Could not extract photo from DM message"];
        return;
    }

    // Request the best available size (4000 pt width fallback to a large size)
    NSURL *url = [directPhoto imageURLForWidth:4000];
    if (!url) url = [directPhoto imageURLForWidth:1080];
    if (!url) {
        [SCIUtils showErrorHUDWithDescription:@"Could not extract photo URL from DM message"];
        return;
    }

    SCIDownloadDelegate *dl = [[SCIDownloadDelegate alloc] initWithAction:quickLook showProgress:NO];
    [dl downloadFileWithURL:url
              fileExtension:[[url lastPathComponent] pathExtension]
                   hudLabel:nil];
}

%end


// Hook DM video message bubble — long-press to save/share the video
%hook _TtC22IGDirectVideoMessageUI30IGDirectVideoMessageBubbleView

- (void)didMoveToSuperview {
    %orig;

    if ([SCIUtils getBoolPref:@"dw_dm_media"]) {
        if (![SCIUtils existingLongPressGestureRecognizerForView:self]) {
            UILongPressGestureRecognizer *gr = [[UILongPressGestureRecognizer alloc]
                                                initWithTarget:self
                                                        action:@selector(sciHandleDMVideoLongPress:)];
            gr.minimumPressDuration = [SCIUtils getDoublePref:@"dw_finger_duration"];
            gr.numberOfTouchesRequired = [SCIUtils getDoublePref:@"dw_finger_count"];
            [self addGestureRecognizer:gr];
        }
    }
}

%new - (void)sciHandleDMVideoLongPress:(UILongPressGestureRecognizer *)sender {
    if (sender.state != UIGestureRecognizerStateBegan) return;

    IGDirectVideoMessageBubbleViewModel *vm =
        [SCIUtils getIvarForObj:self name:"_viewModel"];
    if (!vm) vm = [SCIUtils getIvarForObj:self name:"viewModel"];

    IGDirectVideo *directVideo = vm.messageViewModel.video;
    if (!directVideo) {
        [SCIUtils showErrorHUDWithDescription:@"Could not extract video from DM message"];
        return;
    }

    // Prefer highest quality URL
    NSArray *urls = [directVideo allVideoURLs];
    if (!urls.count) urls = [directVideo sortedVideoURLsBySize];

    NSURL *url = [urls lastObject];
    if ([url isKindOfClass:[NSURL class]] == NO) {
        // Some versions wrap URLs in another object — try calling .url
        id raw = [urls lastObject];
        if ([raw respondsToSelector:@selector(url)]) url = [raw url];
    }

    if (!url) {
        [SCIUtils showErrorHUDWithDescription:@"Could not extract video URL from DM message"];
        return;
    }

    SCIDownloadDelegate *dl = [[SCIDownloadDelegate alloc] initWithAction:share showProgress:YES];
    [dl downloadFileWithURL:url
              fileExtension:[[url lastPathComponent] pathExtension]
                   hudLabel:nil];
}

%end
