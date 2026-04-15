@interface FRSListTableController : NSObject <UITableViewDataSource, UITableViewDelegate>

@property (copy, nonatomic) id /* block */ itemChangedBlock;
@property (strong, nonatomic) NSArray * listValues;
@property (strong, nonatomic) NSArray * listItems;
@property (strong, nonatomic) NSString * currentValue;
@property (nonatomic) BOOL popView;
@property (strong, nonatomic) NSString * footerText;
@property (strong, nonatomic) FRSettingsConfiguration * config;
@property (nonatomic) BOOL isPresented;
@property (nonatomic) BOOL hideTableTopPadding;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    BOOL _isPresented;
    BOOL _hideTableTopPadding;
    BOOL _popView;
    NSString * _footerText;
    FRSettingsConfiguration * _config;
    id /* block */ _itemChangedBlock;
    NSArray * _listValues;
    NSArray * _listItems;
    NSString * _currentValue;
}

- (id)initWithStyle:(long long)arg1 title:(id)arg2 items:(id)arg3 values:(id)arg4 currentValue:(id)arg5 popViewOnSelect:(BOOL)arg6 changeBlock:(id /* block */)arg7;
- (void)viewDidLoad;
- (long long)preferredStatusBarStyle;
- (void)viewWillAppear:(BOOL)arg1;
- (long long)numberOfSectionsInTableView:(id)arg1;
- (long long)tableView:(id)arg1 numberOfRowsInSection:(long long)arg2;
- (id)tableView:(id)arg1 titleForFooterInSection:(long long)arg2;
- (id)tableView:(id)arg1 cellForRowAtIndexPath:(id)arg2;
- (void)tableView:(id)arg1 didSelectRowAtIndexPath:(id)arg2;
- (void)presentOrPushFromViewController:(id)arg1;
- (void)dismissController;
- (id)footerText;
- (void)setFooterText:(id)arg1;
- (id)config;
- (void)setConfig:(id)arg1;
- (BOOL)isPresented;
- (void)setIsPresented:(BOOL)arg1;
- (BOOL)hideTableTopPadding;
- (void)setHideTableTopPadding:(BOOL)arg1;
- (id /* block */)itemChangedBlock;
- (void)setItemChangedBlock:(id /* block */)arg1;
- (id)listValues;
- (void)setListValues:(id)arg1;
- (id)listItems;
- (void)setListItems:(id)arg1;
- (id)currentValue;
- (void)setCurrentValue:(id)arg1;
- (BOOL)popView;
- (void)setPopView:(BOOL)arg1;
- (void).cxx_destruct;

@end
