@interface RGDownloadManager : NSObject

@property (strong, nonatomic) AFURLSessionManager * sessionManager;
@property (strong, nonatomic) NSMutableDictionary * currentTasks;
@property (strong, nonatomic) NSMutableArray * allTasks;
@property (strong, nonatomic) NSHashTable * delegates;
@property (nonatomic) unsigned long long backgroundTaskIdentifier;

{
    AFURLSessionManager * _sessionManager;
    NSMutableDictionary * _currentTasks;
    NSMutableArray * _allTasks;
    NSHashTable * _delegates;
    unsigned long long _backgroundTaskIdentifier;
}

+ (id)sharedInstance;
- (void)dealloc;
- (void)appDidEnterBackground:(id)arg1;
- (void)appWillEnterForeground:(id)arg1;
- (void)beginBackgroundTask;
- (void)endBackgroundTask;
- (void)startDownloadForDownloads:(id)arg1 showBanner:(BOOL)arg2;
- (id)startDownloadForDownload:(id)arg1 showBanner:(BOOL)arg2;
- (id)downloadTaskWithID:(id)arg1;
- (void)addDelegate:(id)arg1;
- (void)removeDelegate:(id)arg1;
- (void)notifyDelegatesWithBlock:(id /* block */)arg1;
- (id)sessionManager;
- (void)setSessionManager:(id)arg1;
- (id)currentTasks;
- (void)setCurrentTasks:(id)arg1;
- (id)allTasks;
- (void)setAllTasks:(id)arg1;
- (id)delegates;
- (void)setDelegates:(id)arg1;
- (unsigned long long)backgroundTaskIdentifier;
- (void)setBackgroundTaskIdentifier:(unsigned long long)arg1;
- (void).cxx_destruct;

@end
