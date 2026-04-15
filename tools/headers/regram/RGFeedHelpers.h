@interface RGFeedHelpers : NSObject

@property (weak, nonatomic) IGMainFeedViewController * mainFeedViewController;
@property (strong, nonatomic) NSArray * feedHeaderActions;
@property (strong, nonatomic) UIImage * settingsLogoImage;

{
    NSArray * _feedHeaderActions;
    UIImage * _settingsLogoImage;
    IGMainFeedViewController * _mainFeedViewController;
}

+ (id)sharedInstance;
+ (id)firstRightButtonInHeaderView:(id)arg1;
+ (id)firstLeftButtonInHeaderView:(id)arg1;
+ (id)containerViewFromHeaderView:(id)arg1;
+ (id)anyRightButton:(id)arg1;
- (void)initialize;
- (void)presentUnderNagivationController:(id)arg1;
- (void)didTapSettingsButton;
- (void)didTapProfileAnalyzerButton;
- (void)didTapStoriesArchiveButton;
- (void)didTapDownloadsButton;
- (void)didTapMediaVaultButton;
- (void)didTapUnsentMessagesLogsButton;
- (void)addOrRemoveButtonsFromMainFeedHeaderView:(id)arg1;
- (id)feedHeaderActions;
- (void)setFeedHeaderActions:(id)arg1;
- (id)settingsLogoImage;
- (void)setSettingsLogoImage:(id)arg1;
- (id)mainFeedViewController;
- (void)setMainFeedViewController:(id)arg1;
- (void).cxx_destruct;

@end
