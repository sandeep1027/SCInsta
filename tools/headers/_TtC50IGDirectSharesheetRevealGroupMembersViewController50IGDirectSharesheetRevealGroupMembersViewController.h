@interface _TtC50IGDirectSharesheetRevealGroupMembersViewController50IGDirectSharesheetRevealGroupMembersViewController : NSObject

{
    id backgroundOverlay;
    id $__lazy_storage_$_tapGestureRecognizer;
    id $__lazy_storage_$_collectionView;
    id $__lazy_storage_$_collectionTapGestureRecognizer;
    id $__lazy_storage_$_listAdapter;
    id headerViewModel;
    id viewModels;
    id launcherSet;
}

- (id)initWithLauncherSet:(id)arg1 viewModels:(id)arg2;
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (void)handleTapGesture;
- (BOOL)prefersNavigationBarDividerHidden;
- (BOOL)prefersNavigationBarHidden;
- (id)initWithAnalyticsModule:(id)arg1;
- (id)initWithAnalyticsModule:(id)arg1 performanceListener:(id)arg2;
- (void).cxx_destruct;

@end
