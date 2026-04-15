@interface RGLinkOpener : NSObject

+ (id)sharedInstance;
+ (void)openLinkFromClipboard;
+ (void)openURLForUsername:(id)arg1;
+ (void)openURL:(id)arg1;
+ (void)handleInAppRedirection:(id)arg1;
+ (BOOL)isInstagramURL:(id)arg1;
+ (id)clipboard;

@end
