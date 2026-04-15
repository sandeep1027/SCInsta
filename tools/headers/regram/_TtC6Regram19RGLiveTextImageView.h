@interface _TtC6Regram19RGLiveTextImageView : NSObject

{
    id analysisInteraction;
    id analyzer;
    id needsDeferredAnalysis;
}

+ (BOOL)isLiveTextSupported;
- (id)initWithFrame:(struct CGRect)arg1;
- (id)initWithCoder:(id)arg1;
- (void)didMoveToWindow;
- (void)layoutSubviews;
- (void)setImageWithAnalysis:(id)arg1;
- (void)analyzeImageForText;
- (id)initWithImage:(id)arg1;
- (id)initWithImage:(id)arg1 highlightedImage:(id)arg2;
- (void).cxx_destruct;

@end
