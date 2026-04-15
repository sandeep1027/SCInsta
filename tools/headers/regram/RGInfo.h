@interface RGInfo : NSObject

@property (strong, nonatomic) NSBundle * mainBundle;
@property (nonatomic) BOOL _isOriginalApp;
@property (nonatomic) BOOL _isDuplicateApp;
@property (nonatomic) BOOL _isExtension;

{
    BOOL __isOriginalApp;
    BOOL __isDuplicateApp;
    BOOL __isExtension;
    NSBundle * _mainBundle;
}

+ (id)shared;
+ (BOOL)isOriginalApp;
+ (BOOL)isDuplicateApp;
+ (BOOL)isExtension;
+ (id)appDisplayName;
+ (id)appVersion;
+ (id)appBundleIdentifier;
+ (id)osVersion;
+ (id)deviceModel;
+ (id)deviceName;
+ (BOOL)appVersionEqualTo:(id)arg1;
+ (BOOL)appVersionOlderThan:(id)arg1;
+ (BOOL)appVersionEqualOrOlderThan:(id)arg1;
+ (BOOL)appVersionNewerThan:(id)arg1;
+ (BOOL)appVersionEqualOrNewerThan:(id)arg1;
+ (id)createEmailSubject;
+ (id)createEmailBody;
- (void)initialize;
- (id)mainBundle;
- (void)setMainBundle:(id)arg1;
- (BOOL)_isOriginalApp;
- (void)set_isOriginalApp:(BOOL)arg1;
- (BOOL)_isDuplicateApp;
- (void)set_isDuplicateApp:(BOOL)arg1;
- (BOOL)_isExtension;
- (void)set_isExtension:(BOOL)arg1;
- (void).cxx_destruct;

@end
