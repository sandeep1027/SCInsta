@interface RGUserFromPK : JSONModel

@property (strong, nonatomic) NSString * pk;
@property (strong, nonatomic) NSString * pk_id;
@property (strong, nonatomic) NSString * full_name;
@property (strong, nonatomic) NSString * username;
@property (strong, nonatomic) NSString<Optional> * biography;
@property (nonatomic) long long profile_type;
@property (nonatomic) BOOL is_private;
@property (nonatomic) BOOL is_business;
@property (nonatomic) long long follower_count;
@property (nonatomic) long long following_count;
@property (nonatomic) long long media_count;
@property (nonatomic) long long mutual_followers_count;
@property (nonatomic) BOOL has_anonymous_profile_picture;
@property (strong, nonatomic) NSString<Optional> * profile_pic_id;
@property (strong, nonatomic) NSString<Optional> * profile_pic_url;
@property (strong, nonatomic) RGMediaDict<Optional> * hd_profile_pic_url_info;
@property (strong, nonatomic) NSArray<RGMediaDict><Optional> * hd_profile_pic_versions;

{
    BOOL _is_private;
    BOOL _is_business;
    BOOL _has_anonymous_profile_picture;
    NSString * _pk;
    NSString * _pk_id;
    NSString * _full_name;
    NSString * _username;
    NSString<Optional> * _biography;
    long long _profile_type;
    long long _follower_count;
    long long _following_count;
    long long _media_count;
    long long _mutual_followers_count;
    NSString<Optional> * _profile_pic_id;
    NSString<Optional> * _profile_pic_url;
    RGMediaDict<Optional> * _hd_profile_pic_url_info;
    NSArray<RGMediaDict><Optional> * _hd_profile_pic_versions;
}

- (id)pk;
- (void)setPk:(id)arg1;
- (id)pk_id;
- (void)setPk_id:(id)arg1;
- (id)full_name;
- (void)setFull_name:(id)arg1;
- (id)username;
- (void)setUsername:(id)arg1;
- (id)biography;
- (void)setBiography:(id)arg1;
- (long long)profile_type;
- (void)setProfile_type:(long long)arg1;
- (BOOL)is_private;
- (void)setIs_private:(BOOL)arg1;
- (BOOL)is_business;
- (void)setIs_business:(BOOL)arg1;
- (long long)follower_count;
- (void)setFollower_count:(long long)arg1;
- (long long)following_count;
- (void)setFollowing_count:(long long)arg1;
- (long long)media_count;
- (void)setMedia_count:(long long)arg1;
- (long long)mutual_followers_count;
- (void)setMutual_followers_count:(long long)arg1;
- (BOOL)has_anonymous_profile_picture;
- (void)setHas_anonymous_profile_picture:(BOOL)arg1;
- (id)profile_pic_id;
- (void)setProfile_pic_id:(id)arg1;
- (id)profile_pic_url;
- (void)setProfile_pic_url:(id)arg1;
- (id)hd_profile_pic_url_info;
- (void)setHd_profile_pic_url_info:(id)arg1;
- (id)hd_profile_pic_versions;
- (void)setHd_profile_pic_versions:(id)arg1;
- (void).cxx_destruct;

@end
