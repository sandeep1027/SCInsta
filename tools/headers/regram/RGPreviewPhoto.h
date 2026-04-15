@interface RGPreviewPhoto : NSObject <NYTPhoto>

@property (strong, nonatomic) UIImage * image;
@property (strong, nonatomic) NSData * imageData;
@property (strong, nonatomic) UIImage * placeholderImage;
@property (strong, nonatomic) NSString * exportFilename;
@property (strong, nonatomic) NSAttributedString * attributedCaptionTitle;
@property (strong, nonatomic) NSAttributedString * attributedCaptionSummary;
@property (strong, nonatomic) NSAttributedString * attributedCaptionCredit;
@property (weak, nonatomic) NYTPhotosViewController * photosViewController;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    UIImage * _image;
    NSData * _imageData;
    UIImage * _placeholderImage;
    NSString * _exportFilename;
    NSAttributedString * _attributedCaptionTitle;
    NSAttributedString * _attributedCaptionSummary;
    NSAttributedString * _attributedCaptionCredit;
    NYTPhotosViewController * _photosViewController;
}

- (void)configureWithPhoto:(id)arg1 inMedia:(id)arg2;
- (void)configureWithImageURL:(id)arg1;
- (void)configureWithImage:(id)arg1;
- (void)configureAttributedCaptionTitle:(id)arg1;
- (void)configureAttributedCaptionSummary:(id)arg1;
- (void)configureAttributedCaptionCredit:(id)arg1;
- (void)configureCaptionWithUser:(id)arg1;
- (void)configureCaptionWithMedia:(id)arg1;
- (id)image;
- (void)setImage:(id)arg1;
- (id)imageData;
- (void)setImageData:(id)arg1;
- (id)placeholderImage;
- (void)setPlaceholderImage:(id)arg1;
- (id)exportFilename;
- (void)setExportFilename:(id)arg1;
- (id)attributedCaptionTitle;
- (void)setAttributedCaptionTitle:(id)arg1;
- (id)attributedCaptionSummary;
- (void)setAttributedCaptionSummary:(id)arg1;
- (id)attributedCaptionCredit;
- (void)setAttributedCaptionCredit:(id)arg1;
- (id)photosViewController;
- (void)setPhotosViewController:(id)arg1;
- (void).cxx_destruct;

@end
