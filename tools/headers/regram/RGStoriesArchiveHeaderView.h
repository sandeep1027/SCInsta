@interface RGStoriesArchiveHeaderView : NSObject

@property (strong, nonatomic) UINavigationController * navigationController;
@property (strong, nonatomic) NSArray * favoriteJIDs;
@property (strong, nonatomic) NSString * selectedUserPK;
@property (strong, nonatomic) UILabel * titleLabel;
@property (strong, nonatomic) UILabel * subtitleLabel;
@property (strong, nonatomic) UIImageView * arrowImageView;
@property (nonatomic) BOOL isExpanded;
@property (nonatomic) BOOL animating;
@property (strong, nonatomic) UIView * listView;
@property (strong, nonatomic) UITableView * listTableView;
@property (strong, nonatomic) UIView * listBackgroundView;
@property (strong, nonatomic) UIView * listTopBackgroundView;
@property (weak, nonatomic) id<RGStoriesArchiveHeaderViewDelegate> delegate;

{
    BOOL _isExpanded;
    BOOL _animating;
    id<RGStoriesArchiveHeaderViewDelegate> _delegate;
    UINavigationController * _navigationController;
    NSArray * _favoriteJIDs;
    NSString * _selectedUserPK;
    UILabel * _titleLabel;
    UILabel * _subtitleLabel;
    UIImageView * _arrowImageView;
    UIView * _listView;
    UITableView * _listTableView;
    UIView * _listBackgroundView;
    UIView * _listTopBackgroundView;
}

+ (struct CGRect)navigationTitleViewFrame;
- (id)initWithNavigationController:(id)arg1;
- (void)initialize;
- (void)configureWithTitle:(id)arg1 subtitle:(id)arg2;
- (void)updateFrames;
- (void)layoutSubviews;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (id)navigationController;
- (void)setNavigationController:(id)arg1;
- (id)favoriteJIDs;
- (void)setFavoriteJIDs:(id)arg1;
- (id)selectedUserPK;
- (void)setSelectedUserPK:(id)arg1;
- (id)titleLabel;
- (void)setTitleLabel:(id)arg1;
- (id)subtitleLabel;
- (void)setSubtitleLabel:(id)arg1;
- (id)arrowImageView;
- (void)setArrowImageView:(id)arg1;
- (BOOL)isExpanded;
- (void)setIsExpanded:(BOOL)arg1;
- (BOOL)animating;
- (void)setAnimating:(BOOL)arg1;
- (id)listView;
- (void)setListView:(id)arg1;
- (id)listTableView;
- (void)setListTableView:(id)arg1;
- (id)listBackgroundView;
- (void)setListBackgroundView:(id)arg1;
- (id)listTopBackgroundView;
- (void)setListTopBackgroundView:(id)arg1;
- (void).cxx_destruct;

@end
