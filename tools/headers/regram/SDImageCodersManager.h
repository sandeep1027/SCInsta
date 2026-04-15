@interface SDImageCodersManager : NSObject <SDImageCoder>

@property (strong, nonatomic) NSMutableArray * imageCoders;
@property (copy, nonatomic) NSArray * coders;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    struct os_unfair_lock_s _codersLock;
    NSMutableArray * _imageCoders;
}

+ (id)sharedManager;
- (id)init;
- (id)coders;
- (void)setCoders:(id)arg1;
- (void)addCoder:(id)arg1;
- (void)removeCoder:(id)arg1;
- (BOOL)canDecodeFromData:(id)arg1;
- (BOOL)canEncodeToFormat:(long long)arg1;
- (id)decodedImageWithData:(id)arg1 options:(id)arg2;
- (id)encodedDataWithImage:(id)arg1 format:(long long)arg2 options:(id)arg3;
- (id)encodedDataWithFrames:(id)arg1 loopCount:(unsigned long long)arg2 format:(long long)arg3 options:(id)arg4;
- (id)imageCoders;
- (void)setImageCoders:(id)arg1;
- (void).cxx_destruct;

@end
