@interface RGAPIFriendships : NSObject

@property (strong, nonatomic) NSMutableDictionary * cachedFollowStatus;

{
    NSMutableDictionary * _cachedFollowStatus;
}

+ (id)sharedInstance;
+ (unsigned long long)cachedFollowStatusForUserPK:(id)arg1;
+ (void)fetchOrCachedFollowStatusForUserPK:(id)arg1 maxCacheDuration:(long long)arg2 completion:(id /* block */)arg3;
+ (void)fetchFollowStatusForUserPK:(id)arg1 completion:(id /* block */)arg2;
+ (void)fetchFriendshipStatusForUserPK:(id)arg1 completion:(id /* block */)arg2;
+ (void)fetchFriendshipStatusForUsersPKs:(id)arg1 completion:(id /* block */)arg2;
+ (void)destroyFriendshipWithUserPK:(id)arg1 completion:(id /* block */)arg2;
+ (void)createFriendshipWithUserPK:(id)arg1 completion:(id /* block */)arg2;
+ (id /* block */)successHandlerWithCompletion:(id /* block */)arg1 parseIntoJSONModelClass:(Class)arg2;
+ (id /* block */)failureHandlerWithCompletion:(id /* block */)arg1;
- (id)init;
- (id)cachedFollowStatus;
- (void)setCachedFollowStatus:(id)arg1;
- (void).cxx_destruct;

@end
