@interface RGListsFilter : NSObject

+ (id)objectsByFilteringFeedObjects:(id)arg1 isMainFeed:(BOOL)arg2;
+ (id)objectsByFilteringReelsObjects:(id)arg1 fromDataSource:(id)arg2;
+ (id)objectsByFilteringeExploreObjects:(id)arg1;
+ (id)objectsByFilteringeDirectInboxListObjects:(id)arg1;
+ (id)objectsByFilteringeStoryTrayListObjects:(id)arg1;

@end
