@interface RGProfileFollowStatus : NSObject

@property (strong, nonatomic) NSString * userPk;
@property (nonatomic) BOOL isCurrentUser;
@property (nonatomic) BOOL isFetching;
@property (weak, nonatomic) id<RGProfileFollowStatusDelegate> delegate;

{
    BOOL _isCurrentUser;
    BOOL _isFetching;
    id<RGProfileFollowStatusDelegate> _delegate;
    NSString * _userPk;
}

+ (id)userPkFromAvatarStatsCell:(id)arg1;
- (id)initWithProfileSimpleAvatarStatsCell:(id)arg1;
- (void)fetchUserIfNeeded;
- (void)fetchFollowStatus;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (id)userPk;
- (void)setUserPk:(id)arg1;
- (BOOL)isCurrentUser;
- (void)setIsCurrentUser:(BOOL)arg1;
- (BOOL)isFetching;
- (void)setIsFetching:(BOOL)arg1;
- (void).cxx_destruct;

@end
