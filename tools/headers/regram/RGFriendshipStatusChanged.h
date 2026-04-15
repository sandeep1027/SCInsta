@interface RGFriendshipStatusChanged : RGFriendshipStatus

@property (nonatomic) BOOL followed_by;
@property (nonatomic) BOOL blocking;
@property (nonatomic) BOOL is_eligible_to_subscribe;
@property (nonatomic) BOOL muting;
@property (nonatomic) BOOL subscribed;

{
    BOOL _followed_by;
    BOOL _blocking;
    BOOL _is_eligible_to_subscribe;
    BOOL _muting;
    BOOL _subscribed;
}

- (BOOL)followed_by;
- (void)setFollowed_by:(BOOL)arg1;
- (BOOL)blocking;
- (void)setBlocking:(BOOL)arg1;
- (BOOL)is_eligible_to_subscribe;
- (void)setIs_eligible_to_subscribe:(BOOL)arg1;
- (BOOL)muting;
- (void)setMuting:(BOOL)arg1;
- (BOOL)subscribed;
- (void)setSubscribed:(BOOL)arg1;

@end
