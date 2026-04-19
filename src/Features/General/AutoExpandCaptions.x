#import "../../Utils.h"

// Auto-expand captions in the feed by preventing IGLabelTappableLinks from capping
// the number of lines. When the view's line count is set to a low value (e.g.
// 3) we let it be unlimited (0) so Instagram never adds the "...more" link.
// IGLabelTappableLinks is the inner TextKit label wrapped by IGCoreTextView.
// IG424: moved to module IGCoreTextKitSwift
// Demangled: IGCoreTextKitSwift.IGLabelTappableLinks
%hook _TtC18IGCoreTextKitSwift20IGLabelTappableLinks

- (void)setNumberOfLines:(long long)lines {
    if ([SCIUtils getBoolPref:@"auto_expand_captions"]) {
        if (lines > 0 && lines <= 5) {
            // Cap is small — assume this is a "collapsed" caption limit
            %orig(0);
            return;
        }
    }
    %orig;
}

%end
