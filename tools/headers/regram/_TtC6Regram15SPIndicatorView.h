@interface _TtC6Regram15SPIndicatorView : NSObject

@property (nonatomic) double duration;
@property (nonatomic) BOOL isPresented;
@property (nonatomic, copy) id /* block */ completion;

{
    double duration;
    BOOL isPresented;
    id presentSide;
    id dismissByDrag;
    ... completion;
    id onDismissByDrag;
    id titleLabel;
    id subtitleLabel;
    id iconView;
    id $__lazy_storage_$_backgroundView;
    id presentWindow;
    id presentAndDismissDuration;
    id minimumYTranslationForHideByGesture;
    id maximumYTranslationByGesture;
    id gestureRecognizer;
    id gestureIsDragging;
    id whenGestureEndShoudHide;
    id layout;
    id offset;
    id areaHeight;
    id minimumAreaWidth;
    id maximumAreaWidth;
    id titleAreaFactor;
    id spaceBetweenTitles;
    id spaceBetweenTitlesAndImage;
}

- (double)duration;
- (void)setDuration:(double)arg1;
- (BOOL)isPresented;
- (void)setIsPresented:(BOOL)arg1;
- (id /* block */)completion;
- (void)setCompletion:(id /* block */)arg1;
- (id)initWithCoder:(id)arg1;
- (void)dismiss;
- (void)dismissWithoutAnimation;
- (void)handlePan:(id)arg1;
- (struct CGSize)sizeThatFits:(struct CGSize)arg1;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect)arg1;
- (void).cxx_destruct;

@end
