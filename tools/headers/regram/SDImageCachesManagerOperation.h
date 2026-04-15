@interface SDImageCachesManagerOperation : NSObject

@property (readonly, nonatomic) unsigned long long pendingCount;

{
    struct os_unfair_lock_s _pendingCountLock;
    BOOL _executing;
    BOOL _finished;
    BOOL _cancelled;
    unsigned long long _pendingCount;
}

- (id)init;
- (void)beginWithTotalCount:(unsigned long long)arg1;
- (unsigned long long)pendingCount;
- (void)completeOne;
- (void)cancel;
- (void)done;
- (void)reset;
- (void)setFinished:(BOOL)arg1;
- (void)setExecuting:(BOOL)arg1;
- (void)setCancelled:(BOOL)arg1;
- (BOOL)isExecuting;
- (BOOL)isFinished;
- (BOOL)isCancelled;

@end
