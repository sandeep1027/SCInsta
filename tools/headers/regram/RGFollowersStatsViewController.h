@interface RGFollowersStatsViewController : NSObject

@property (strong, nonatomic) UISegmentedControl * segmentedControl;
@property (strong, nonatomic) UIView * childViewContainer;
@property (strong, nonatomic) UIViewController * currentChildViewController;
@property (strong, nonatomic) UIViewController * vc1;
@property (strong, nonatomic) UIViewController * vc2;
@property (strong, nonatomic) UIViewController * vc3;

{
    UISegmentedControl * _segmentedControl;
    UIView * _childViewContainer;
    UIViewController * _currentChildViewController;
    UIViewController * _vc1;
    UIViewController * _vc2;
    UIViewController * _vc3;
}

- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (void)segmentedControlValueChanged:(id)arg1;
- (id)createChildViewControllerAtIndex:(long long)arg1;
- (id)segmentedControl;
- (void)setSegmentedControl:(id)arg1;
- (id)childViewContainer;
- (void)setChildViewContainer:(id)arg1;
- (id)currentChildViewController;
- (void)setCurrentChildViewController:(id)arg1;
- (id)vc1;
- (void)setVc1:(id)arg1;
- (id)vc2;
- (void)setVc2:(id)arg1;
- (id)vc3;
- (void)setVc3:(id)arg1;
- (void).cxx_destruct;

@end
