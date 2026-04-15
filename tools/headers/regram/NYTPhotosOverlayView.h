@interface NYTPhotosOverlayView : NSObject

@property (strong, nonatomic) UINavigationItem * navigationItem;
@property (strong, nonatomic) UINavigationBar * navigationBar;
@property (copy, nonatomic) NSString * title;
@property (copy, nonatomic) NSDictionary * titleTextAttributes;
@property (strong, nonatomic) UIBarButtonItem * leftBarButtonItem;
@property (copy, nonatomic) NSArray * leftBarButtonItems;
@property (strong, nonatomic) UIBarButtonItem * rightBarButtonItem;
@property (copy, nonatomic) NSArray * rightBarButtonItems;
@property (strong, nonatomic) UIView * captionView;
@property (nonatomic) BOOL captionViewRespectsSafeArea;

{
    BOOL _captionViewRespectsSafeArea;
    UINavigationBar * _navigationBar;
    UIView * _captionView;
    UINavigationItem * _navigationItem;
}

- (id)initWithFrame:(struct CGRect)arg1;
- (id)hitTest:(struct CGPoint)arg1 withEvent:(id)arg2;
- (void)layoutSubviews;
- (void)setupNavigationBar;
- (void)setCaptionView:(id)arg1;
- (id)leftBarButtonItem;
- (void)setLeftBarButtonItem:(id)arg1;
- (id)leftBarButtonItems;
- (void)setLeftBarButtonItems:(id)arg1;
- (id)rightBarButtonItem;
- (void)setRightBarButtonItem:(id)arg1;
- (id)rightBarButtonItems;
- (void)setRightBarButtonItems:(id)arg1;
- (id)title;
- (void)setTitle:(id)arg1;
- (id)titleTextAttributes;
- (void)setTitleTextAttributes:(id)arg1;
- (id)navigationBar;
- (void)setNavigationBar:(id)arg1;
- (id)captionView;
- (BOOL)captionViewRespectsSafeArea;
- (void)setCaptionViewRespectsSafeArea:(BOOL)arg1;
- (id)navigationItem;
- (void)setNavigationItem:(id)arg1;
- (void).cxx_destruct;

@end
