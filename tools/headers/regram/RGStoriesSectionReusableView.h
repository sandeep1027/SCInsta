@interface RGStoriesSectionReusableView : NSObject

@property (strong, nonatomic) UILabel * label;
@property (strong, nonatomic) UIView * labelContainer;

{
    UILabel * _label;
    UIView * _labelContainer;
}

+ (id)identifier;
- (id)initWithFrame:(struct CGRect)arg1;
- (id)initWithCoder:(id)arg1;
- (void)initializeViews;
- (void)configureWithText:(id)arg1;
- (id)label;
- (void)setLabel:(id)arg1;
- (id)labelContainer;
- (void)setLabelContainer:(id)arg1;
- (void).cxx_destruct;

@end
