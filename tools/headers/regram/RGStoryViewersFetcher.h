@interface RGStoryViewersFetcher : NSObject

@property (nonatomic) BOOL isLoading;
@property (strong, nonatomic) RGCurrentUserStory * currentStory;
@property (strong, nonatomic) NSString * mediaID;
@property (strong, nonatomic) NSMutableArray * allViewers;
@property (strong, nonatomic) NSMutableArray * allLikers;
@property (nonatomic) BOOL isExpired;
@property (nonatomic) long long viewersCount;
@property (weak, nonatomic) id<RGStoryViewersFetcherDelegate> delegate;
@property (copy, nonatomic) id /* block */ completion;

{
    BOOL _isExpired;
    BOOL _isLoading;
    id<RGStoryViewersFetcherDelegate> _delegate;
    id /* block */ _completion;
    long long _viewersCount;
    RGCurrentUserStory * _currentStory;
    NSString * _mediaID;
    NSMutableArray * _allViewers;
    NSMutableArray * _allLikers;
}

- (id)initWithRGMStory:(id)arg1;
- (id)initWithMedia:(id)arg1;
- (id)initWithStory:(id)arg1;
- (void)fetchViewersWithCompletion:(id /* block */)arg1;
- (void)fetchViewers;
- (void)callCompletionWithSuccess:(BOOL)arg1 error:(id)arg2;
- (void)loadViewersWithNextMaxID:(id)arg1 completion:(id /* block */)arg2;
- (id)errorWithMessage:(id)arg1;
- (id)viewers;
- (id)likers;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (id /* block */)completion;
- (void)setCompletion:(id /* block */)arg1;
- (BOOL)isExpired;
- (void)setIsExpired:(BOOL)arg1;
- (long long)viewersCount;
- (void)setViewersCount:(long long)arg1;
- (BOOL)isLoading;
- (void)setIsLoading:(BOOL)arg1;
- (id)currentStory;
- (void)setCurrentStory:(id)arg1;
- (id)mediaID;
- (void)setMediaID:(id)arg1;
- (id)allViewers;
- (void)setAllViewers:(id)arg1;
- (id)allLikers;
- (void)setAllLikers:(id)arg1;
- (void).cxx_destruct;

@end
