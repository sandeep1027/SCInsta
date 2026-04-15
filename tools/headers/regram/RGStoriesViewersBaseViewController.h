@interface RGStoriesViewersBaseViewController : NSObject

@property (nonatomic) BOOL isSearchController;
@property (strong, nonatomic) UILabel * headerLabel;
@property (strong, nonatomic) UIButton * filterButton;
@property (strong, nonatomic) UIButton * sortButton;
@property (strong, nonatomic) UIBarButtonItem * moreButton;

{
    BOOL _isSearchController;
    UILabel * _headerLabel;
    UIButton * _filterButton;
    UIButton * _sortButton;
    UIBarButtonItem * _moreButton;
}

- (void)viewDidLoad;
- (void)applyStylesWithSearchController:(id)arg1;
- (void)createTableHeaderView;
- (void)setHeaderLabelText:(id)arg1;
- (void)setFilterButtonSelected:(BOOL)arg1;
- (void)setSortButtonSelected:(BOOL)arg1;
- (BOOL)isSearchController;
- (void)setIsSearchController:(BOOL)arg1;
- (id)headerLabel;
- (void)setHeaderLabel:(id)arg1;
- (id)filterButton;
- (void)setFilterButton:(id)arg1;
- (id)sortButton;
- (void)setSortButton:(id)arg1;
- (id)moreButton;
- (void)setMoreButton:(id)arg1;
- (void).cxx_destruct;

@end
