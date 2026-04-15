@interface SDWebImageActivityIndicator : NSObject <SDWebImageIndicator>

@property (strong, nonatomic) UIActivityIndicatorView * indicatorView;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    UIActivityIndicatorView * _indicatorView;
}

+ (id)grayIndicator;
+ (id)grayLargeIndicator;
+ (id)whiteIndicator;
+ (id)whiteLargeIndicator;
+ (id)largeIndicator;
+ (id)mediumIndicator;
- (id)init;
- (void)commonInit;
- (void)startAnimatingIndicator;
- (void)stopAnimatingIndicator;
- (id)indicatorView;
- (void)setIndicatorView:(id)arg1;
- (void).cxx_destruct;

@end
