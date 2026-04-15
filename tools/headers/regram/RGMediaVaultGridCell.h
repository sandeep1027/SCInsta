@interface RGMediaVaultGridCell : NSObject <UIContextMenuInteractionDelegate>

@property (strong, nonatomic) UIImageView * thumbnailView;
@property (strong, nonatomic) UIView * infoBadge;
@property (strong, nonatomic) UIImageView * typeIcon;
@property (strong, nonatomic) UILabel * infoLabel;
@property (strong, nonatomic) UIImageView * favoriteIcon;
@property (strong, nonatomic) UIImageView * selectionIcon;
@property (strong, nonatomic) RGVFile * file;
@property (weak, nonatomic) id<RGMediaVaultGridCellDelegate> delegate;
@property (nonatomic) BOOL isSelecting;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    BOOL _isSelecting;
    id<RGMediaVaultGridCellDelegate> _delegate;
    RGVFile * _file;
    UIImageView * _thumbnailView;
    UIView * _infoBadge;
    UIImageView * _typeIcon;
    UILabel * _infoLabel;
    UIImageView * _favoriteIcon;
    UIImageView * _selectionIcon;
}

- (id)initWithFrame:(struct CGRect)arg1;
- (void)setupViews;
- (void)configureWithFile:(id)arg1;
- (void)updateTypeIcon:(short)arg1;
- (void)updateInfoLabel:(id)arg1;
- (void)setIsSelecting:(BOOL)arg1;
- (void)setSelected:(BOOL)arg1;
- (void)updateSelectionState;
- (void)loadThumbnailForFile:(id)arg1;
- (id)thumbnailFromImageAtPath:(id)arg1;
- (id)thumbnailFromVideoAtPath:(id)arg1;
- (id)formattedDuration:(double)arg1;
- (id)formattedSize:(long long)arg1;
- (void)prepareForReuse;
- (id)contextMenuInteraction:(id)arg1 configurationForMenuAtLocation:(struct CGPoint)arg2;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (id)file;
- (void)setFile:(id)arg1;
- (BOOL)isSelecting;
- (id)thumbnailView;
- (void)setThumbnailView:(id)arg1;
- (id)infoBadge;
- (void)setInfoBadge:(id)arg1;
- (id)typeIcon;
- (void)setTypeIcon:(id)arg1;
- (id)infoLabel;
- (void)setInfoLabel:(id)arg1;
- (id)favoriteIcon;
- (void)setFavoriteIcon:(id)arg1;
- (id)selectionIcon;
- (void)setSelectionIcon:(id)arg1;
- (void).cxx_destruct;

@end
