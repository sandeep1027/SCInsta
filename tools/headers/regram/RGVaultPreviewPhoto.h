@interface RGVaultPreviewPhoto : NSObject <NYTPhoto>

@property (strong, nonatomic) RGVFile * file;
@property (strong, nonatomic) NSString * exportFilename;
@property (strong, nonatomic) UIImage * image;
@property (strong, nonatomic) NSData * imageData;
@property (strong, nonatomic) UIImage * placeholderImage;
@property (strong, nonatomic) NSAttributedString * attributedCaptionTitle;
@property (strong, nonatomic) NSAttributedString * attributedCaptionSummary;
@property (strong, nonatomic) NSAttributedString * attributedCaptionCredit;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    UIImage * _image;
    NSData * _imageData;
    UIImage * _placeholderImage;
    NSAttributedString * _attributedCaptionTitle;
    NSAttributedString * _attributedCaptionSummary;
    NSAttributedString * _attributedCaptionCredit;
    RGVFile * _file;
    NSString * _exportFilename;
}

- (id)initWithFile:(id)arg1;
- (void)configureCaption;
- (void)loadImage;
- (id)image;
- (void)setImage:(id)arg1;
- (id)imageData;
- (void)setImageData:(id)arg1;
- (id)placeholderImage;
- (void)setPlaceholderImage:(id)arg1;
- (id)attributedCaptionTitle;
- (void)setAttributedCaptionTitle:(id)arg1;
- (id)attributedCaptionSummary;
- (void)setAttributedCaptionSummary:(id)arg1;
- (id)attributedCaptionCredit;
- (void)setAttributedCaptionCredit:(id)arg1;
- (id)file;
- (void)setFile:(id)arg1;
- (id)exportFilename;
- (void)setExportFilename:(id)arg1;
- (void).cxx_destruct;

@end
