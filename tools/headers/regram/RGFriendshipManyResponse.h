@interface RGFriendshipManyResponse : JSONModel

@property (strong, nonatomic) NSDictionary<RGFriendshipStatus> * friendship_statuses;
@property (strong, nonatomic) NSString<Optional> * status;

{
    NSDictionary<RGFriendshipStatus> * _friendship_statuses;
    NSString<Optional> * _status;
}

- (id)friendship_statuses;
- (void)setFriendship_statuses:(id)arg1;
- (id)status;
- (void)setStatus:(id)arg1;
- (void).cxx_destruct;

@end
