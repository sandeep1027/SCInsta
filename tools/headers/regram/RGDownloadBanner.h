@interface RGDownloadBanner : NSObject <RGDownloadManagerDelegate>

@property (strong, nonatomic) _TtC5FRKit7Notifly * banner;
@property (nonatomic) BOOL isShowing;
@property (nonatomic) BOOL isDismissing;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    BOOL _isShowing;
    BOOL _isDismissing;
    _TtC5FRKit7Notifly * _banner;
}

+ (id)sharedInstance;
- (void)initialize;
- (void)show;
- (void)hide;
- (void)hideAfterDelayWithTitle:(id)arg1 subtitle:(id)arg2 image:(id)arg3;
- (void)downloadManager:(id)arg1 didStartTask:(id)arg2;
- (void)tasksFinishedWithTask:(id)arg1;
- (void)downloadManager:(id)arg1 didFinishTask:(id)arg2 error:(id)arg3;
- (void)downloadManager:(id)arg1 didUpdateProgress:(id)arg2 forTask:(id)arg3;
- (void)configureBannerWithManager:(id)arg1;
- (id)createTitleFromManager:(id)arg1;
- (id)createSubtitleFromManager:(id)arg1;
- (void)showBannerWithTitle:(id)arg1 subtitle:(id)arg2;
- (BOOL)isShowing;
- (void)setIsShowing:(BOOL)arg1;
- (id)banner;
- (void)setBanner:(id)arg1;
- (BOOL)isDismissing;
- (void)setIsDismissing:(BOOL)arg1;
- (void).cxx_destruct;

@end
