@interface RGVaultFilterViewController : NSObject

@property (strong, nonatomic) UIScrollView * scrollView;
@property (strong, nonatomic) UIStackView * contentStack;
@property (strong, nonatomic) NSMutableArray * typeButtons;
@property (strong, nonatomic) NSMutableArray * sourceButtons;
@property (strong, nonatomic) UISwitch * favoritesSwitch;
@property (strong, nonatomic) UIView * userRow;
@property (strong, nonatomic) UILabel * userLabel;
@property (weak, nonatomic) id<RGVaultFilterDelegate> delegate;
@property (strong, nonatomic) NSMutableSet * filterTypes;
@property (strong, nonatomic) NSMutableSet * filterSources;
@property (nonatomic) BOOL filterFavoritesOnly;
@property (strong, nonatomic) NSString * filterUserId;
@property (strong, nonatomic) NSString * filterUsername;

{
    BOOL _filterFavoritesOnly;
    id<RGVaultFilterDelegate> _delegate;
    NSMutableSet * _filterTypes;
    NSMutableSet * _filterSources;
    NSString * _filterUserId;
    NSString * _filterUsername;
    UIScrollView * _scrollView;
    UIStackView * _contentStack;
    NSMutableArray * _typeButtons;
    NSMutableArray * _sourceButtons;
    UISwitch * _favoritesSwitch;
    UIView * _userRow;
    UILabel * _userLabel;
}

- (id)init;
- (void)viewDidLoad;
- (void)setupNavigationBar;
- (void)updateClearButton;
- (void)configureSheetPresentation;
- (void)setupScrollView;
- (void)setupContent;
- (id)createSectionWithTitle:(id)arg1 content:(id)arg2;
- (id)createTypeButtons;
- (id)createSourceGrid;
- (id)createFavoritesRow;
- (id)createUserRow;
- (void)clearUserFilter;
- (void)typeButtonTapped:(id)arg1;
- (void)sourceButtonTapped:(id)arg1;
- (void)favoritesSwitchChanged:(id)arg1;
- (void)applyFilters;
- (void)clearFilters;
- (BOOL)hasActiveFilters;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (id)filterTypes;
- (void)setFilterTypes:(id)arg1;
- (id)filterSources;
- (void)setFilterSources:(id)arg1;
- (BOOL)filterFavoritesOnly;
- (void)setFilterFavoritesOnly:(BOOL)arg1;
- (id)filterUserId;
- (void)setFilterUserId:(id)arg1;
- (id)filterUsername;
- (void)setFilterUsername:(id)arg1;
- (id)scrollView;
- (void)setScrollView:(id)arg1;
- (id)contentStack;
- (void)setContentStack:(id)arg1;
- (id)typeButtons;
- (void)setTypeButtons:(id)arg1;
- (id)sourceButtons;
- (void)setSourceButtons:(id)arg1;
- (id)favoritesSwitch;
- (void)setFavoritesSwitch:(id)arg1;
- (id)userRow;
- (void)setUserRow:(id)arg1;
- (id)userLabel;
- (void)setUserLabel:(id)arg1;
- (void).cxx_destruct;

@end
