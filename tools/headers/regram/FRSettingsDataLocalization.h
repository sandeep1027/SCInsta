@interface FRSettingsDataLocalization : NSObject

@property (strong, nonatomic) NSString * importSettingsAlertButton;
@property (strong, nonatomic) NSString * importSettingsAlertMessage;
@property (strong, nonatomic) NSString * importSettingsInvalidFileTitle;
@property (strong, nonatomic) NSString * importSettingsInvalidZipFileMessage;
@property (strong, nonatomic) NSString * importSettingsInvalidPlistFileMessage;
@property (strong, nonatomic) NSString * importSettingsErrorAlertTitle;
@property (strong, nonatomic) NSString * importSettingsCouldNotImportMessage;
@property (strong, nonatomic) NSString * importSettingsCouldNotCopyMessage;
@property (strong, nonatomic) NSString * exportSettingsFileNotFoundMessage;
@property (strong, nonatomic) NSString * resetSettingsAlertButton;
@property (strong, nonatomic) NSString * resetSettingsAlertMessage;
@property (strong, nonatomic) NSString * cancelButton;
@property (strong, nonatomic) NSString * okayButton;

{
    NSString * _importSettingsAlertButton;
    NSString * _importSettingsAlertMessage;
    NSString * _importSettingsInvalidFileTitle;
    NSString * _importSettingsInvalidZipFileMessage;
    NSString * _importSettingsInvalidPlistFileMessage;
    NSString * _importSettingsErrorAlertTitle;
    NSString * _importSettingsCouldNotImportMessage;
    NSString * _importSettingsCouldNotCopyMessage;
    NSString * _exportSettingsFileNotFoundMessage;
    NSString * _resetSettingsAlertButton;
    NSString * _resetSettingsAlertMessage;
    NSString * _cancelButton;
    NSString * _okayButton;
}

- (id)init;
- (id)importSettingsAlertButton;
- (void)setImportSettingsAlertButton:(id)arg1;
- (id)importSettingsAlertMessage;
- (void)setImportSettingsAlertMessage:(id)arg1;
- (id)importSettingsInvalidFileTitle;
- (void)setImportSettingsInvalidFileTitle:(id)arg1;
- (id)importSettingsInvalidZipFileMessage;
- (void)setImportSettingsInvalidZipFileMessage:(id)arg1;
- (id)importSettingsInvalidPlistFileMessage;
- (void)setImportSettingsInvalidPlistFileMessage:(id)arg1;
- (id)importSettingsErrorAlertTitle;
- (void)setImportSettingsErrorAlertTitle:(id)arg1;
- (id)importSettingsCouldNotImportMessage;
- (void)setImportSettingsCouldNotImportMessage:(id)arg1;
- (id)importSettingsCouldNotCopyMessage;
- (void)setImportSettingsCouldNotCopyMessage:(id)arg1;
- (id)exportSettingsFileNotFoundMessage;
- (void)setExportSettingsFileNotFoundMessage:(id)arg1;
- (id)resetSettingsAlertButton;
- (void)setResetSettingsAlertButton:(id)arg1;
- (id)resetSettingsAlertMessage;
- (void)setResetSettingsAlertMessage:(id)arg1;
- (id)cancelButton;
- (void)setCancelButton:(id)arg1;
- (id)okayButton;
- (void)setOkayButton:(id)arg1;
- (void).cxx_destruct;

@end
