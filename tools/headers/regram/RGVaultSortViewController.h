@interface RGVaultSortViewController : NSObject

@property (strong, nonatomic) NSMutableArray * sortButtons;
@property (weak, nonatomic) id<RGVaultSortDelegate> delegate;
@property (nonatomic) long long currentSortMode;

{
    id<RGVaultSortDelegate> _delegate;
    long long _currentSortMode;
    NSMutableArray * _sortButtons;
}

- (id)init;
- (void)viewDidLoad;
- (void)setupNavigationBar;
- (void)configureSheetPresentation;
- (void)setupContent;
- (void)sortButtonTapped:(id)arg1;
- (void)dismissController;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (long long)currentSortMode;
- (void)setCurrentSortMode:(long long)arg1;
- (id)sortButtons;
- (void)setSortButtons:(id)arg1;
- (void).cxx_destruct;

@end
