@interface SDWebImageProgressIndicator : NSObject <SDWebImageIndicator>

@property (strong, nonatomic) UIProgressView * indicatorView;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    UIProgressView * _indicatorView;
}

+ (id)defaultIndicator;
+ (id)barIndicator;
- (id)init;
- (void)commonInit;
- (void)startAnimatingIndicator;
- (void)stopAnimatingIndicator;
- (void)updateIndicatorProgress:(double)arg1;
- (id)indicatorView;
- (void)setIndicatorView:(id)arg1;
- (void).cxx_destruct;

@end
