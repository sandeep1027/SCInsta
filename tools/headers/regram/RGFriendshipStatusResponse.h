@interface RGFriendshipStatusResponse : JSONModel

@property (nonatomic) BOOL blocking;
@property (nonatomic) BOOL followed_by;
@property (nonatomic) BOOL following;
@property (nonatomic) BOOL incoming_request;
@property (nonatomic) BOOL outgoing_request;
@property (nonatomic) BOOL is_bestie;
@property (nonatomic) BOOL is_blocking_reel;
@property (nonatomic) BOOL is_eligible_to_subscribe;
@property (nonatomic) BOOL is_feed_favorite;
@property (nonatomic) BOOL is_guardian_of_viewer;
@property (nonatomic) BOOL is_muting_media_notes;
@property (nonatomic) BOOL is_muting_notes;
@property (nonatomic) BOOL is_muting_reel;
@property (nonatomic) BOOL is_private;
@property (nonatomic) BOOL is_restricted;
@property (nonatomic) BOOL is_supervised_by_viewer;
@property (nonatomic) BOOL muting;
@property (nonatomic) BOOL subscribed;
@property (strong, nonatomic) NSString<Optional> * status;

{
    BOOL _blocking;
    BOOL _followed_by;
    BOOL _following;
    BOOL _incoming_request;
    BOOL _outgoing_request;
    BOOL _is_bestie;
    BOOL _is_blocking_reel;
    BOOL _is_eligible_to_subscribe;
    BOOL _is_feed_favorite;
    BOOL _is_guardian_of_viewer;
    BOOL _is_muting_media_notes;
    BOOL _is_muting_notes;
    BOOL _is_muting_reel;
    BOOL _is_private;
    BOOL _is_restricted;
    BOOL _is_supervised_by_viewer;
    BOOL _muting;
    BOOL _subscribed;
    NSString<Optional> * _status;
}

- (BOOL)blocking;
- (void)setBlocking:(BOOL)arg1;
- (BOOL)followed_by;
- (void)setFollowed_by:(BOOL)arg1;
- (BOOL)following;
- (void)setFollowing:(BOOL)arg1;
- (BOOL)incoming_request;
- (void)setIncoming_request:(BOOL)arg1;
- (BOOL)outgoing_request;
- (void)setOutgoing_request:(BOOL)arg1;
- (BOOL)is_bestie;
- (void)setIs_bestie:(BOOL)arg1;
- (BOOL)is_blocking_reel;
- (void)setIs_blocking_reel:(BOOL)arg1;
- (BOOL)is_eligible_to_subscribe;
- (void)setIs_eligible_to_subscribe:(BOOL)arg1;
- (BOOL)is_feed_favorite;
- (void)setIs_feed_favorite:(BOOL)arg1;
- (BOOL)is_guardian_of_viewer;
- (void)setIs_guardian_of_viewer:(BOOL)arg1;
- (BOOL)is_muting_media_notes;
- (void)setIs_muting_media_notes:(BOOL)arg1;
- (BOOL)is_muting_notes;
- (void)setIs_muting_notes:(BOOL)arg1;
- (BOOL)is_muting_reel;
- (void)setIs_muting_reel:(BOOL)arg1;
- (BOOL)is_private;
- (void)setIs_private:(BOOL)arg1;
- (BOOL)is_restricted;
- (void)setIs_restricted:(BOOL)arg1;
- (BOOL)is_supervised_by_viewer;
- (void)setIs_supervised_by_viewer:(BOOL)arg1;
- (BOOL)muting;
- (void)setMuting:(BOOL)arg1;
- (BOOL)subscribed;
- (void)setSubscribed:(BOOL)arg1;
- (id)status;
- (void)setStatus:(id)arg1;
- (void).cxx_destruct;

@end
