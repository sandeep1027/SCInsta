@interface AFRefreshControlNotificationObserver : NSObject

@property (readonly, weak, nonatomic) UIRefreshControl * refreshControl;

{
    UIRefreshControl * _refreshControl;
}

- (id)initWithActivityRefreshControl:(id)arg1;
- (void)setRefreshingWithStateOfTask:(id)arg1;
- (void)af_beginRefreshing;
- (void)af_endRefreshing;
- (void)dealloc;
- (id)refreshControl;
- (void).cxx_destruct;

@end
