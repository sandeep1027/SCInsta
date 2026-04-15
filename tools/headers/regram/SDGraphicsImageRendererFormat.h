@interface SDGraphicsImageRendererFormat : NSObject

@property (strong, nonatomic) UIGraphicsImageRendererFormat * uiformat;
@property (nonatomic) double scale;
@property (nonatomic) BOOL opaque;
@property (nonatomic) long long preferredRange;

{
    BOOL _opaque;
    double _scale;
    long long _preferredRange;
    UIGraphicsImageRendererFormat * _uiformat;
}

+ (id)preferredFormat;
- (double)scale;
- (void)setScale:(double)arg1;
- (BOOL)opaque;
- (void)setOpaque:(BOOL)arg1;
- (long long)preferredRange;
- (void)setPreferredRange:(long long)arg1;
- (id)init;
- (id)initForMainScreen;
- (id)uiformat;
- (void)setUiformat:(id)arg1;
- (void).cxx_destruct;

@end
