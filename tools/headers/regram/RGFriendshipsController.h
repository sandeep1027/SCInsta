@interface RGFriendshipsController : NSObject

@property (nonatomic) BOOL isFetching;
@property (strong, nonatomic) NSArray * currentlyFetchingUsers;
@property (strong, nonatomic) NSMutableArray * usersToFetch;
@property (strong, nonatomic) NSMutableDictionary * friendshipStatuses;
@property (strong, nonatomic) NSString * currentUserPK;
@property (weak, nonatomic) id<RGFriendshipsControllerDelegate> delegate;

{
    BOOL _isFetching;
    id<RGFriendshipsControllerDelegate> _delegate;
    NSArray * _currentlyFetchingUsers;
    NSMutableArray * _usersToFetch;
    NSMutableDictionary * _friendshipStatuses;
    NSString * _currentUserPK;
}

- (id)initWithDelegate:(id)arg1;
- (id)getNextBatchToFetch;
- (void)fetchNextBatchIfNeeded;
- (id)friendshipStatusForUser:(id)arg1;
- (long long)followButtonStateForUser:(id)arg1;
- (long long)followButtonStateForFriendshipStatus:(id)arg1;
- (long long)getOrFetchFollowButtonStateForUser:(id)arg1;
- (long long)getOrFetchFollowButtonStateForUser:(id)arg1 atIndex:(long long)arg2 includeCount:(long long)arg3;
- (void)loadFriendshipsForUser:(id)arg1;
- (void)loadFriendshipsForUsers:(id)arg1;
- (void)loadFriendshipsStartingIndex:(long long)arg1 includeCount:(long long)arg2;
- (id)arrayOfUsersPKsWithStartIndex:(long long)arg1 length:(long long)arg2;
- (void)handleActionForFriendshipButtonWithState:(long long)arg1 forUserPK:(id)arg2 completion:(id /* block */)arg3;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (BOOL)isFetching;
- (void)setIsFetching:(BOOL)arg1;
- (id)currentlyFetchingUsers;
- (void)setCurrentlyFetchingUsers:(id)arg1;
- (id)usersToFetch;
- (void)setUsersToFetch:(id)arg1;
- (id)friendshipStatuses;
- (void)setFriendshipStatuses:(id)arg1;
- (id)currentUserPK;
- (void)setCurrentUserPK:(id)arg1;
- (void).cxx_destruct;

@end
