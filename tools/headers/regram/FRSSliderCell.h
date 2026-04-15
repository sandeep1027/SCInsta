@interface FRSSliderCell : FRSCell

@property (nonatomic) double minValue;
@property (nonatomic) double maxValue;
@property (strong, nonatomic) UISlider * slider;
@property (strong, nonatomic) UILabel * minLabel;
@property (strong, nonatomic) UILabel * maxLabel;

{
    double _minValue;
    double _maxValue;
    UISlider * _slider;
    UILabel * _minLabel;
    UILabel * _maxLabel;
}

+ (id)cellWithTitle:(id)arg1 settingsKey:(id)arg2 min:(double)arg3 max:(double)arg4 changeBlock:(id /* block */)arg5;
- (void)initializeCellWithConfiguration:(id)arg1;
- (void)sliderChanged:(id)arg1;
- (void)configureCellWithConfiguration:(id)arg1;
- (void)layoutSubviews;
- (double)minValue;
- (void)setMinValue:(double)arg1;
- (double)maxValue;
- (void)setMaxValue:(double)arg1;
- (id)slider;
- (void)setSlider:(id)arg1;
- (id)minLabel;
- (void)setMinLabel:(id)arg1;
- (id)maxLabel;
- (void)setMaxLabel:(id)arg1;
- (void).cxx_destruct;

@end
