@interface RGStoriesSection : NSObject <RGSettingsSection>

@property (strong, nonatomic) NSArray * manuallyMarkSeenExcludedUsersPK;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    NSArray * _manuallyMarkSeenExcludedUsersPK;
}

+ (id)formattedStoryTimeDate:(id)arg1;
+ (id)dateFormatterFromTimeFormat:(id)arg1 olderThan24Hrs:(BOOL)arg2;
+ (id)labelForTimeFormat:(id)arg1;
+ (id)timeFormatListControllerWithTitle:(id)arg1 settingsKey:(id)arg2 notificationName:(id)arg3 onChange:(id /* block */)arg4;
- (id)defaultSettings;
- (id)identifier;
- (id)title;
- (id)image;
- (id)manuallyMarkSeenExcludedUsersPK;
- (void)setManuallyMarkSeenExcludedUsersPK:(id)arg1;
- (void).cxx_destruct;

@end
