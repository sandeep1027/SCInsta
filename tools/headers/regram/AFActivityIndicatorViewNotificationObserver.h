@interface AFActivityIndicatorViewNotificationObserver : NSObject

@property (readonly, weak, nonatomic) UIActivityIndicatorView * activityIndicatorView;

{
    UIActivityIndicatorView * _activityIndicatorView;
}

- (id)initWithActivityIndicatorView:(id)arg1;
- (void)setAnimatingWithStateOfTask:(id)arg1;
- (void)af_startAnimating;
- (void)af_stopAnimating;
- (void)dealloc;
- (id)activityIndicatorView;
- (void).cxx_destruct;

@end
