@interface RGUserFromUsernameResponse : JSONModel

@property (strong, nonatomic) RGUserFromUsernameData * data;
@property (strong, nonatomic) NSString<Optional> * status;

{
    RGUserFromUsernameData * _data;
    NSString<Optional> * _status;
}

- (id)data;
- (void)setData:(id)arg1;
- (id)status;
- (void)setStatus:(id)arg1;
- (void).cxx_destruct;

@end
