@interface NYTPhotoCaptionView : NSObject <NYTPhotoCaptionViewLayoutWidthHinting>

@property (readonly, nonatomic) NSAttributedString * attributedTitle;
@property (readonly, nonatomic) NSAttributedString * attributedSummary;
@property (readonly, nonatomic) NSAttributedString * attributedCredit;
@property (strong, nonatomic) UITextView * textView;
@property (strong, nonatomic) CAGradientLayer * gradientLayer;
@property (nonatomic) double preferredMaxLayoutWidth;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    double _preferredMaxLayoutWidth;
    NSAttributedString * _attributedTitle;
    NSAttributedString * _attributedSummary;
    NSAttributedString * _attributedCredit;
    UITextView * _textView;
    CAGradientLayer * _gradientLayer;
}

+ (BOOL)requiresConstraintBasedLayout;
+ (id)keyWindow;
- (id)initWithFrame:(struct CGRect)arg1;
- (id)initWithCoder:(id)arg1;
- (void)didMoveToSuperview;
- (void)layoutSubviews;
- (struct CGSize)intrinsicContentSize;
- (void)setPreferredMaxLayoutWidth:(double)arg1;
- (id)initWithAttributedTitle:(id)arg1 attributedSummary:(id)arg2 attributedCredit:(id)arg3;
- (void)commonInit;
- (void)setupTextView;
- (void)setupGradient;
- (void)updateTextViewAttributedText;
- (double)preferredMaxLayoutWidth;
- (id)attributedTitle;
- (id)attributedSummary;
- (id)attributedCredit;
- (id)textView;
- (void)setTextView:(id)arg1;
- (id)gradientLayer;
- (void)setGradientLayer:(id)arg1;
- (void).cxx_destruct;

@end
