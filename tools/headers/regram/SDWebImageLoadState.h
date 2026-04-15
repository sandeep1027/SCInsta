@interface SDWebImageLoadState : NSObject

@property (strong, nonatomic) NSURL * url;
@property (strong, nonatomic) NSProgress * progress;

{
    NSURL * _url;
    NSProgress * _progress;
}

- (id)url;
- (void)setUrl:(id)arg1;
- (id)progress;
- (void)setProgress:(id)arg1;
- (void).cxx_destruct;

@end
