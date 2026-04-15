@interface RGPhotoLibrary : NSObject

+ (id)sharedInstance;
+ (id)currentAlbumName;
+ (void)saveFilesToPhotoLibrary:(id)arg1 completion:(id /* block */)arg2;
+ (id)assetCreationFromFile:(id)arg1 index:(long long)arg2;
+ (id)errorWithMessage:(id)arg1;
+ (void)fetchOrCreateAssetCollectionNamed:(id)arg1 completion:(id /* block */)arg2;

@end
