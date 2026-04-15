@interface RGProfileActionsHelper : NSObject

+ (void)configureProfileActionButton:(id)arg1 profileController:(id)arg2;
+ (id)barButtonItemFromButton:(id)arg1;
+ (id)profileActionsForProfileController:(id)arg1;
+ (void)copyProfileURLFromProfileViewController:(id)arg1;
+ (void)copyUserProperty:(id)arg1 name:(id)arg2 fromProfileViewController:(id)arg3;
+ (void)showCopyToastForName:(id)arg1;
+ (id)getUserProperty:(id)arg1 fromProfileViewController:(id)arg2;
+ (void)downloadImageFromURL:(id)arg1 completion:(id /* block */)arg2;

@end
