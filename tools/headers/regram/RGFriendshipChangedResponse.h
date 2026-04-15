@interface RGFriendshipChangedResponse : JSONModel

@property (strong, nonatomic) NSString<Optional> * status;
@property (strong, nonatomic) RGFriendshipStatusChanged * friendship_status;

{
    NSString<Optional> * _status;
    RGFriendshipStatusChanged * _friendship_status;
}

- (id)status;
- (void)setStatus:(id)arg1;
- (id)friendship_status;
- (void)setFriendship_status:(id)arg1;
- (void).cxx_destruct;

@end
