@interface RGStoryViewersResponse : NSObject

@property (nonatomic) NSDictionary * responseObject;
@property (nonatomic) BOOL isExpired;
@property (nonatomic) long long viewersCount;
@property (strong, nonatomic) NSArray * viewers;
@property (strong, nonatomic) NSArray * storyLikers;

{
    BOOL _isExpired;
    NSDictionary * _responseObject;
    long long _viewersCount;
    NSArray * _viewers;
    NSArray * _storyLikers;
}

+ (id)responseWithObject:(id)arg1;
- (id)nextMaxID;
- (id)responseObject;
- (void)setResponseObject:(id)arg1;
- (BOOL)isExpired;
- (void)setIsExpired:(BOOL)arg1;
- (long long)viewersCount;
- (void)setViewersCount:(long long)arg1;
- (id)viewers;
- (void)setViewers:(id)arg1;
- (id)storyLikers;
- (void)setStoryLikers:(id)arg1;
- (void).cxx_destruct;

@end
