@interface IRListUserModel : JSONModel

@property (strong, nonatomic) NSString * pk;
@property (strong, nonatomic) NSString * username;
@property (strong, nonatomic) NSString<Optional> * full_name;
@property (strong, nonatomic) NSString<Optional> * profile_pic_id;
@property (strong, nonatomic) NSString<Optional> * profile_pic_url;
@property (nonatomic) BOOL has_anonymous_profile_picture;
@property (nonatomic) BOOL is_private;
@property (nonatomic) BOOL is_verified;

{
    BOOL _has_anonymous_profile_picture;
    BOOL _is_private;
    BOOL _is_verified;
    NSString * _pk;
    NSString * _username;
    NSString<Optional> * _full_name;
    NSString<Optional> * _profile_pic_id;
    NSString<Optional> * _profile_pic_url;
}

- (id)pk;
- (void)setPk:(id)arg1;
- (id)username;
- (void)setUsername:(id)arg1;
- (id)full_name;
- (void)setFull_name:(id)arg1;
- (id)profile_pic_id;
- (void)setProfile_pic_id:(id)arg1;
- (id)profile_pic_url;
- (void)setProfile_pic_url:(id)arg1;
- (BOOL)has_anonymous_profile_picture;
- (void)setHas_anonymous_profile_picture:(BOOL)arg1;
- (BOOL)is_private;
- (void)setIs_private:(BOOL)arg1;
- (BOOL)is_verified;
- (void)setIs_verified:(BOOL)arg1;
- (void).cxx_destruct;

@end
