@interface RGDownloadOptionsViewController : NSObject <UITableViewDelegate, UITableViewDataSource, UIAdaptivePresentationControllerDelegate, RGDashDownloadOptionCellDelegate>

@property (strong, nonatomic) NSArray * sections;
@property (strong, nonatomic) UITableView * tableView;
@property (strong, nonatomic) UIButton * cancelButton;
@property (strong, nonatomic) UILabel * headerLabel;
@property (nonatomic) double duration;
@property (strong, nonatomic) RGDashParser * dashParser;
@property (strong, nonatomic) IGVideo * video;
@property (strong, nonatomic) NSArray * mediaURLs;
@property (strong, nonatomic) RGDownloadOptionsConfig * config;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    RGDownloadOptionsConfig * _config;
    NSArray * _sections;
    UITableView * _tableView;
    UIButton * _cancelButton;
    UILabel * _headerLabel;
    double _duration;
    RGDashParser * _dashParser;
    IGVideo * _video;
    NSArray * _mediaURLs;
}

+ (void)presentOptionsWithConfig:(id)arg1 forMediaURLs:(id)arg2;
+ (void)presentOptionsWithConfig:(id)arg1 forVideo:(id)arg2;
- (id)initWithConfig:(id)arg1;
- (void)presentController;
- (void)viewDidLoad;
- (void)presentationControllerDidDismiss:(id)arg1;
- (id)createNavigationBar;
- (void)generateSections;
- (id)downloadOptionAtIndexPath:(id)arg1;
- (id)menuForDownloadOptionCell:(id)arg1;
- (id)expandActionWithTitle:(id)arg1 imageName:(id)arg2 handler:(id /* block */)arg3;
- (id)copyActionWithTitle:(id)arg1 value:(id)arg2;
- (id)infoActionWithTitle:(id)arg1 subtitle:(id)arg2 imageName:(id)arg3;
- (long long)numberOfSectionsInTableView:(id)arg1;
- (long long)tableView:(id)arg1 numberOfRowsInSection:(long long)arg2;
- (id)tableView:(id)arg1 cellForRowAtIndexPath:(id)arg2;
- (void)tableView:(id)arg1 didSelectRowAtIndexPath:(id)arg2;
- (id)tableView:(id)arg1 viewForHeaderInSection:(long long)arg2;
- (double)tableView:(id)arg1 heightForHeaderInSection:(long long)arg2;
- (double)tableView:(id)arg1 heightForFooterInSection:(long long)arg2;
- (id)config;
- (void)setConfig:(id)arg1;
- (id)sections;
- (void)setSections:(id)arg1;
- (id)tableView;
- (void)setTableView:(id)arg1;
- (id)cancelButton;
- (void)setCancelButton:(id)arg1;
- (id)headerLabel;
- (void)setHeaderLabel:(id)arg1;
- (double)duration;
- (void)setDuration:(double)arg1;
- (id)dashParser;
- (void)setDashParser:(id)arg1;
- (id)video;
- (void)setVideo:(id)arg1;
- (id)mediaURLs;
- (void)setMediaURLs:(id)arg1;
- (void).cxx_destruct;

@end
