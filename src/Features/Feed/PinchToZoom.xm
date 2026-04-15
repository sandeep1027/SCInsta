#import "../../Utils.h"
#import "../../InstagramHeaders.h"

// Adds pinch-to-zoom to feed photo views.
// On pinch-end the view springs back; during pinch a snapshot is scaled
// fullscreen to avoid clipping by the cell bounds.

static UIView *_sciZoomOverlay = nil;
static UIView *_sciZoomedSnapshot = nil;
static CGRect _sciOriginalFrame = CGRectZero;

static void removeZoomOverlay(void) {
    [UIView animateWithDuration:0.2 animations:^{
        _sciZoomedSnapshot.transform = CGAffineTransformIdentity;
        _sciZoomedSnapshot.alpha = 0;
    } completion:^(BOOL done){
        [_sciZoomOverlay removeFromSuperview];
        _sciZoomOverlay = nil;
        _sciZoomedSnapshot = nil;
    }];
}

%hook IGFeedPhotoView

- (void)didMoveToSuperview {
    %orig;
    if ([SCIUtils getBoolPref:@"pinch_to_zoom_feed"] &&
        ![SCIUtils existingLongPressGestureRecognizerForView:self]) {
        UIPinchGestureRecognizer *pinch = [[UIPinchGestureRecognizer alloc]
                                           initWithTarget:self
                                                   action:@selector(sciHandlePinch:)];
        [self addGestureRecognizer:pinch];
    }
}

%new - (void)sciHandlePinch:(UIPinchGestureRecognizer *)gr {
    UIWindow *window = [UIApplication sharedApplication].keyWindow;
    if (!window) return;

    if (gr.state == UIGestureRecognizerStateBegan) {
        // Create full-window overlay
        _sciZoomOverlay = [[UIView alloc] initWithFrame:window.bounds];
        _sciZoomOverlay.backgroundColor = [UIColor colorWithWhite:0 alpha:0];
        [window addSubview:_sciZoomOverlay];

        // Snapshot the photo view
        _sciZoomedSnapshot = [self snapshotViewAfterScreenUpdates:NO];
        _sciOriginalFrame = [self convertRect:self.bounds toView:window];
        _sciZoomedSnapshot.frame = _sciOriginalFrame;
        [_sciZoomOverlay addSubview:_sciZoomedSnapshot];

    } else if (gr.state == UIGestureRecognizerStateChanged) {
        CGFloat scale = MAX(1.0, gr.scale);
        _sciZoomedSnapshot.transform = CGAffineTransformMakeScale(scale, scale);
        _sciZoomOverlay.backgroundColor = [UIColor colorWithWhite:0 alpha:MIN(0.6, (scale - 1.0) * 0.4)];

    } else if (gr.state == UIGestureRecognizerStateEnded ||
               gr.state == UIGestureRecognizerStateCancelled ||
               gr.state == UIGestureRecognizerStateFailed) {
        removeZoomOverlay();
    }
}

%end

// Also hook the Reel photo view
%hook IGSundialViewerPhotoView

- (void)didMoveToSuperview {
    %orig;
    if ([SCIUtils getBoolPref:@"pinch_to_zoom_feed"]) {
        UIPinchGestureRecognizer *pinch = [[UIPinchGestureRecognizer alloc]
                                           initWithTarget:self
                                                   action:@selector(sciHandlePinchSundial:)];
        [self addGestureRecognizer:pinch];
    }
}

%new - (void)sciHandlePinchSundial:(UIPinchGestureRecognizer *)gr {
    UIWindow *window = [UIApplication sharedApplication].keyWindow;
    if (!window) return;

    if (gr.state == UIGestureRecognizerStateBegan) {
        _sciZoomOverlay = [[UIView alloc] initWithFrame:window.bounds];
        _sciZoomOverlay.backgroundColor = [UIColor colorWithWhite:0 alpha:0];
        [window addSubview:_sciZoomOverlay];

        _sciZoomedSnapshot = [self snapshotViewAfterScreenUpdates:NO];
        _sciOriginalFrame = [self convertRect:self.bounds toView:window];
        _sciZoomedSnapshot.frame = _sciOriginalFrame;
        [_sciZoomOverlay addSubview:_sciZoomedSnapshot];

    } else if (gr.state == UIGestureRecognizerStateChanged) {
        CGFloat scale = MAX(1.0, gr.scale);
        _sciZoomedSnapshot.transform = CGAffineTransformMakeScale(scale, scale);
        _sciZoomOverlay.backgroundColor = [UIColor colorWithWhite:0 alpha:MIN(0.6, (scale - 1.0) * 0.4)];

    } else {
        removeZoomOverlay();
    }
}

%end
