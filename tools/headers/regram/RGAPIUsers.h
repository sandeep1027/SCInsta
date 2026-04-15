@interface RGAPIUsers : NSObject

+ (void)fetchUserFromPK:(id)arg1 completion:(id /* block */)arg2;
+ (void)fetchUserFromUsername:(id)arg1 completion:(id /* block */)arg2;
+ (void)getHDProfilePictureURLForUserPK:(id)arg1 completion:(id /* block */)arg2;

@end
