@interface RGUserFromUsername : JSONModel

@property (strong, nonatomic) NSString * id;
@property (strong, nonatomic) NSString * full_name;
@property (strong, nonatomic) NSString * username;
@property (strong, nonatomic) NSString<Optional> * profile_pic_url;
@property (strong, nonatomic) NSString<Optional> * profile_pic_url_hd;
@property (nonatomic) BOOL follows_viewer;
@property (nonatomic) BOOL followed_by_viewer;
@property (strong, nonatomic) NSString<Optional> * fbid;
@property (strong, nonatomic) RGCountDict<Optional> * edge_followed_by;
@property (strong, nonatomic) RGCountDict<Optional> * edge_follow;

{
    BOOL _follows_viewer;
    BOOL _followed_by_viewer;
    NSString * _id;
    NSString * _full_name;
    NSString * _username;
    NSString<Optional> * _profile_pic_url;
    NSString<Optional> * _profile_pic_url_hd;
    NSString<Optional> * _fbid;
    RGCountDict<Optional> * _edge_followed_by;
    RGCountDict<Optional> * _edge_follow;
}

- (id)id;
- (void)setId:(id)arg1;
- (id)full_name;
- (void)setFull_name:(id)arg1;
- (id)username;
- (void)setUsername:(id)arg1;
- (id)profile_pic_url;
- (void)setProfile_pic_url:(id)arg1;
- (id)profile_pic_url_hd;
- (void)setProfile_pic_url_hd:(id)arg1;
- (BOOL)follows_viewer;
- (void)setFollows_viewer:(BOOL)arg1;
- (BOOL)followed_by_viewer;
- (void)setFollowed_by_viewer:(BOOL)arg1;
- (id)fbid;
- (void)setFbid:(id)arg1;
- (id)edge_followed_by;
- (void)setEdge_followed_by:(id)arg1;
- (id)edge_follow;
- (void)setEdge_follow:(id)arg1;
- (void).cxx_destruct;

@end
