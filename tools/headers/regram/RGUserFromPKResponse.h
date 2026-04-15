@interface RGUserFromPKResponse : JSONModel

@property (strong, nonatomic) RGUserFromPK * user;
@property (strong, nonatomic) NSString<Optional> * status;

{
    RGUserFromPK * _user;
    NSString<Optional> * _status;
}

- (id)user;
- (void)setUser:(id)arg1;
- (id)status;
- (void)setStatus:(id)arg1;
- (void).cxx_destruct;

@end
