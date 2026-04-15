@interface RGFollowersFetcher : NSObject

+ (void)getUsersListType:(unsigned long long)arg1 progress:(id /* block */)arg2 completion:(id /* block */)arg3;
+ (void)getRawUsersForEndpoint:(struct cJSON *)arg1 previouslyFetchedRawUsers:(id)arg2 nextMaxID:(id)arg3 progress:(id /* block */)arg4 completion:(id /* block */)arg5;
+ (id)usersModelsFromRawUserModels:(id)arg1 error:(id *)arg2;
+ (void)getUsersFollowStatusForCurrentUserWithProgress:(id /* block */)arg1 completion:(id /* block */)arg2;
+ (void)getFollowersAndFollowingListForCurrentUserWithProgress:(id /* block */)arg1 completion:(id /* block */)arg2;

@end
