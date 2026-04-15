@interface RGMediaVaultListCell : RGMediaVaultBaseCell

@property (strong, nonatomic) UIImageView * thumbnailView;
@property (strong, nonatomic) UILabel * titleLabel;
@property (strong, nonatomic) UIImageView * mediaTypeIcon;
@property (strong, nonatomic) RGBadgeLabel * sourceLabel;
@property (strong, nonatomic) UILabel * detailLabel;
@property (strong, nonatomic) UILabel * dateLabel;
@property (strong, nonatomic) UIImageView * favoriteIcon;
@property (strong, nonatomic) UIButton * moreButton;
@property (strong, nonatomic) UIImageView * typeIcon;
@property (strong, nonatomic) RGVFile * file;
@property (weak, nonatomic) id<RGMediaVaultListCellDelegate> delegate;

{
    id<RGMediaVaultListCellDelegate> _delegate;
    RGVFile * _file;
    UIImageView * _thumbnailView;
    UILabel * _titleLabel;
    UIImageView * _mediaTypeIcon;
    RGBadgeLabel * _sourceLabel;
    UILabel * _detailLabel;
    UILabel * _dateLabel;
    UIImageView * _favoriteIcon;
    UIButton * _moreButton;
    UIImageView * _typeIcon;
}

- (void)setupBaseViews;
- (void)layoutSubviews;
- (id)contextMenu;
- (void)moreButtonMenuActionTriggered:(id)arg1;
- (void)configureWithFile:(id)arg1;
- (void)updateDetailLabel:(id)arg1;
- (void)updateMediaTypeIcon:(short)arg1;
- (void)loadThumbnailForFile:(id)arg1;
- (id)thumbnailFromImageAtPath:(id)arg1;
- (id)thumbnailFromVideoAtPath:(id)arg1;
- (id)shortDateString:(id)arg1;
- (id)formattedBandwidth:(long long)arg1;
- (id)formattedSize:(long long)arg1;
- (id)formattedDuration:(double)arg1;
- (void)prepareForReuse;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (id)file;
- (void)setFile:(id)arg1;
- (id)thumbnailView;
- (void)setThumbnailView:(id)arg1;
- (id)titleLabel;
- (void)setTitleLabel:(id)arg1;
- (id)mediaTypeIcon;
- (void)setMediaTypeIcon:(id)arg1;
- (id)sourceLabel;
- (void)setSourceLabel:(id)arg1;
- (id)detailLabel;
- (void)setDetailLabel:(id)arg1;
- (id)dateLabel;
- (void)setDateLabel:(id)arg1;
- (id)favoriteIcon;
- (void)setFavoriteIcon:(id)arg1;
- (id)moreButton;
- (void)setMoreButton:(id)arg1;
- (id)typeIcon;
- (void)setTypeIcon:(id)arg1;
- (void).cxx_destruct;

@end
