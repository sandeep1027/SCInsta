@interface RGFriendshipStatus : JSONModel

@property (nonatomic) BOOL following;
@property (nonatomic) BOOL is_private;
@property (nonatomic) BOOL is_bestie;
@property (nonatomic) BOOL is_feed_favorite;
@property (nonatomic) BOOL is_restricted;
@property (nonatomic) BOOL incoming_request;
@property (nonatomic) BOOL outgoing_request;

{
    BOOL _following;
    BOOL _is_private;
    BOOL _is_bestie;
    BOOL _is_feed_favorite;
    BOOL _is_restricted;
    BOOL _incoming_request;
    BOOL _outgoing_request;
}

- (BOOL)following;
- (void)setFollowing:(BOOL)arg1;
- (BOOL)is_private;
- (void)setIs_private:(BOOL)arg1;
- (BOOL)is_bestie;
- (void)setIs_bestie:(BOOL)arg1;
- (BOOL)is_feed_favorite;
- (void)setIs_feed_favorite:(BOOL)arg1;
- (BOOL)is_restricted;
- (void)setIs_restricted:(BOOL)arg1;
- (BOOL)incoming_request;
- (void)setIncoming_request:(BOOL)arg1;
- (BOOL)outgoing_request;
- (void)setOutgoing_request:(BOOL)arg1;

@end
