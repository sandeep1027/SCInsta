@interface RGScanButton : NSObject

@property (strong, nonatomic) UIColor * titleColor;
@property (strong, nonatomic) UIColor * borderColor;
@property (strong, nonatomic) UIColor * highlightedBorderColor;
@property (strong, nonatomic) UIActivityIndicatorView * activityIndicatorView;

{
    UIColor * _titleColor;
    UIColor * _borderColor;
    UIColor * _highlightedBorderColor;
    UIActivityIndicatorView * _activityIndicatorView;
}

- (id)initWithFrame:(struct CGRect)arg1;
- (void)layoutSubviews;
- (void)setLoading:(BOOL)arg1;
- (id)titleColor;
- (void)setTitleColor:(id)arg1;
- (id)borderColor;
- (void)setBorderColor:(id)arg1;
- (id)highlightedBorderColor;
- (void)setHighlightedBorderColor:(id)arg1;
- (id)activityIndicatorView;
- (void)setActivityIndicatorView:(id)arg1;
- (void).cxx_destruct;

@end
