@interface IGDirectShareSheetOneTapButton : NSObject

{
    id<IGDirectShareSheetOneTapDelegate> _delegate;
    IGDirectShareSheetOneTapButtonViewModel * _viewModel;
    UIView * _borderView;
    UIView * _rotatingHighlightView;
    CAGradientLayer * _rotatingHighlightGradientLayer;
    UIView * _backgroundView;
    UILabel * _titleLabel;
    UILabel * _borderlessTitleLabel;
    UITapGestureRecognizer * _tapGestureRecognizer;
    FBShimmeringView * _shimmeringView;
    UIImpactFeedbackGenerator * _feedbackGenerator;
}

- (id)init;
- (struct CGSize)sizeThatFits:(struct CGSize)arg1;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)arg1;
- (void)_didTapButton:(id)arg1;
- (BOOL)isAccessibilityElement;
- (void).cxx_destruct;

@end
