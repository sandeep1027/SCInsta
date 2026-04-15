@interface SDImageAssetManager : NSObject

@property (strong, nonatomic) NSMapTable * imageTable;

{
    struct os_unfair_lock_s _lock;
    NSMapTable * _imageTable;
}

+ (id)sharedAssetManager;
- (id)init;
- (void)dealloc;
- (void)didReceiveMemoryWarning:(id)arg1;
- (id)getPathForName:(id)arg1 bundle:(id)arg2 preferredScale:(double *)arg3;
- (id)imageForName:(id)arg1;
- (void)storeImage:(id)arg1 forName:(id)arg2;
- (id)imageTable;
- (void)setImageTable:(id)arg1;
- (void).cxx_destruct;

@end
