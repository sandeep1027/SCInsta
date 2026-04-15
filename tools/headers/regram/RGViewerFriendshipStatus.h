@interface RGViewerFriendshipStatus : NSObject

@property (nonatomic) BOOL followed_by;
@property (nonatomic) BOOL following;
@property (nonatomic) BOOL is_bestie;
@property (nonatomic) BOOL is_private;

{
    BOOL _followed_by;
    BOOL _following;
    BOOL _is_bestie;
    BOOL _is_private;
}

- (BOOL)followed_by;
- (void)setFollowed_by:(BOOL)arg1;
- (BOOL)following;
- (void)setFollowing:(BOOL)arg1;
- (BOOL)is_bestie;
- (void)setIs_bestie:(BOOL)arg1;
- (BOOL)is_private;
- (void)setIs_private:(BOOL)arg1;

@end
