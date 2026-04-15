@interface RGActionSectionEditViewController : NSObject <UITextFieldDelegate>

@property (strong, nonatomic) UITextField * titleTextField;
@property (strong, nonatomic) UITextField * imageTextField;
@property (strong, nonatomic) UISwitch * collapsibleSwitch;
@property (strong, nonatomic) UIImageView * sectionImageView;
@property (strong, nonatomic) UIImage * defaultImage;
@property (strong, nonatomic) RGMenuActionSection * section;
@property (copy, nonatomic) id /* block */ onSave;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    RGMenuActionSection * _section;
    id /* block */ _onSave;
    UITextField * _titleTextField;
    UITextField * _imageTextField;
    UISwitch * _collapsibleSwitch;
    UIImageView * _sectionImageView;
    UIImage * _defaultImage;
}

- (void)viewDidLoad;
- (void)switchDidChange:(id)arg1;
- (BOOL)textField:(id)arg1 shouldChangeCharactersInRange:(struct _NSRange)arg2 replacementString:(id)arg3;
- (id)imageFromText:(id)arg1;
- (void)cancelTapped;
- (void)saveTapped;
- (long long)numberOfSectionsInTableView:(id)arg1;
- (long long)tableView:(id)arg1 numberOfRowsInSection:(long long)arg2;
- (id)tableView:(id)arg1 cellForRowAtIndexPath:(id)arg2;
- (id)tableView:(id)arg1 titleForFooterInSection:(long long)arg2;
- (id)section;
- (void)setSection:(id)arg1;
- (id /* block */)onSave;
- (void)setOnSave:(id /* block */)arg1;
- (id)titleTextField;
- (void)setTitleTextField:(id)arg1;
- (id)imageTextField;
- (void)setImageTextField:(id)arg1;
- (id)collapsibleSwitch;
- (void)setCollapsibleSwitch:(id)arg1;
- (id)sectionImageView;
- (void)setSectionImageView:(id)arg1;
- (id)defaultImage;
- (void)setDefaultImage:(id)arg1;
- (void).cxx_destruct;

@end
