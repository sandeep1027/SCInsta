@interface IRFollowersModel : JSONModel

@property (strong, nonatomic) NSString<Optional> * next_max_id;
@property (strong, nonatomic) NSArray<IRListUserModel> * users;

{
    NSString<Optional> * _next_max_id;
    NSArray<IRListUserModel> * _users;
}

- (id)next_max_id;
- (void)setNext_max_id:(id)arg1;
- (id)users;
- (void)setUsers:(id)arg1;
- (void).cxx_destruct;

@end
