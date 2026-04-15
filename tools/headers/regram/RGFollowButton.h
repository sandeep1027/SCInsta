@interface RGFollowButton : NSObject

@property (nonatomic) long long buttonState;
@property (strong, nonatomic) UIActivityIndicatorView * activityIndicatorView;

{
    long long _buttonState;
    UIActivityIndicatorView * _activityIndicatorView;
}

- (id)initWithFrame:(struct CGRect)arg1;
- (id)backgroundColorForState:(long long)arg1;
- (id)textColorForState:(long long)arg1;
- (id)activityIndicatorColorForState:(long long)arg1;
- (id)titleTextForState:(long long)arg1;
- (void)configureWithState:(long long)arg1;
- (void)showLoadingIndicator:(BOOL)arg1;
- (long long)buttonState;
- (void)setButtonState:(long long)arg1;
- (id)activityIndicatorView;
- (void)setActivityIndicatorView:(id)arg1;
- (void).cxx_destruct;

@end
