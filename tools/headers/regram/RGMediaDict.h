@interface RGMediaDict : JSONModel

@property (strong, nonatomic) NSString * url;
@property (nonatomic) long long width;
@property (nonatomic) long long height;

{
    NSString * _url;
    long long _width;
    long long _height;
}

- (id)url;
- (void)setUrl:(id)arg1;
- (long long)width;
- (void)setWidth:(long long)arg1;
- (long long)height;
- (void)setHeight:(long long)arg1;
- (void).cxx_destruct;

@end
