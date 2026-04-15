@interface RGSettings : NSObject

@property (strong, nonatomic) RGSettingsBaseSaver<FRSettingsSaver> * saver;
@property (strong, nonatomic) RGGeneralSection * generalSection;
@property (strong, nonatomic) RGFeedSection * feedSection;
@property (strong, nonatomic) RGStoriesSection * storiesSection;
@property (strong, nonatomic) RGMessagesSection * messagesSection;
@property (strong, nonatomic) RGProfileSection * profileSection;
@property (strong, nonatomic) RGReelsSection * reelsSection;
@property (strong, nonatomic) RGInterfaceSection * interfaceSection;
@property (strong, nonatomic) RGProfileAnalyzerSection * profileAnalyzerSection;
@property (strong, nonatomic) RGStoriesArchiveSection * storiesArchiveSection;
@property (strong, nonatomic) RGPresenceSection * presenceSection;
@property (strong, nonatomic) RGLocationSection * locationSection;

{
    BOOL isLoading;
    RGSettingsBaseSaver<FRSettingsSaver> * _saver;
    RGGeneralSection * _generalSection;
    RGFeedSection * _feedSection;
    RGStoriesSection * _storiesSection;
    RGMessagesSection * _messagesSection;
    RGProfileSection * _profileSection;
    RGReelsSection * _reelsSection;
    RGInterfaceSection * _interfaceSection;
    RGProfileAnalyzerSection * _profileAnalyzerSection;
    RGStoriesArchiveSection * _storiesArchiveSection;
    RGPresenceSection * _presenceSection;
    RGLocationSection * _locationSection;
}

+ (id)sharedInstance;
+ (void)showSettingsFromViewController:(id)arg1;
+ (void)showSettingsFromViewController:(id)arg1 fullscreen:(BOOL)arg2;
+ (id)developerSection;
+ (id)supportSection;
+ (id)disableTweakSection;
+ (id)versionsSection;
+ (id)currentLanguageCode;
+ (id)languageSection;
+ (id)clearCachesSection;
+ (id)clearBadgesSection;
+ (void)presentControllerWithCompletion:(id /* block */)arg1;
+ (id)firstAvailableURLSchemeFromSchemes:(id)arg1;
+ (void)showControllerWithSettingsNavigationController:(id)arg1 dismissOnChange:(BOOL)arg2 completion:(id /* block */)arg3;
+ (BOOL)loadFlexIfNeeded;
+ (BOOL)loadFFmpegIfNeeded;
+ (BOOL)loadFrameworkFile:(id)arg1 className:(id)arg2;
+ (void)dlopenFrameworkAtPath:(id)arg1;
- (void)initialize;
- (id)defaultSettings;
- (void)restoreSettings;
- (void)presentSettingsSection:(id)arg1 disappearHandler:(id /* block */)arg2;
- (id)controllerByAddingCloseButton:(id)arg1;
- (id)settingsSectionsFromController:(id)arg1 configuration:(id)arg2;
- (void)addWebFeatureSectionCell:(id)arg1 toSection:(id)arg2 withConfiguration:(id)arg3;
- (void)addFeatureSectionCell:(id)arg1 toSection:(id)arg2 withConfiguration:(id)arg3;
- (void)showSection:(id)arg1 fromController:(id)arg2;
- (id)mediaVaultCellWithConfiguration:(id)arg1;
- (id)headerSectionWithConfig:(id)arg1;
- (void)showDebugController:(id)arg1;
- (id)saver;
- (void)setSaver:(id)arg1;
- (id)generalSection;
- (void)setGeneralSection:(id)arg1;
- (id)feedSection;
- (void)setFeedSection:(id)arg1;
- (id)storiesSection;
- (void)setStoriesSection:(id)arg1;
- (id)messagesSection;
- (void)setMessagesSection:(id)arg1;
- (id)profileSection;
- (void)setProfileSection:(id)arg1;
- (id)reelsSection;
- (void)setReelsSection:(id)arg1;
- (id)interfaceSection;
- (void)setInterfaceSection:(id)arg1;
- (id)profileAnalyzerSection;
- (void)setProfileAnalyzerSection:(id)arg1;
- (id)storiesArchiveSection;
- (void)setStoriesArchiveSection:(id)arg1;
- (id)presenceSection;
- (void)setPresenceSection:(id)arg1;
- (id)locationSection;
- (void)setLocationSection:(id)arg1;
- (void).cxx_destruct;

@end
