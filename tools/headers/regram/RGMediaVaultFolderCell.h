@interface RGMediaVaultFolderCell : RGMediaVaultBaseCell

@property (strong, nonatomic) UIImageView * iconView;
@property (strong, nonatomic) UILabel * titleLabel;
@property (strong, nonatomic) UILabel * subtitleLabel;
@property (strong, nonatomic) UIImageView * chevronView;
@property (copy, nonatomic) NSString * folderName;
@property (weak, nonatomic) id<RGMediaVaultFolderCellDelegate> delegate;

{
    id<RGMediaVaultFolderCellDelegate> _delegate;
    NSString * _folderName;
    UIImageView * _iconView;
    UILabel * _titleLabel;
    UILabel * _subtitleLabel;
    UIImageView * _chevronView;
}

- (void)setupBaseViews;
- (id)contextMenu;
- (void)configureWithFolderName:(id)arg1 itemCount:(unsigned long long)arg2;
- (void)prepareForReuse;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (id)folderName;
- (void)setFolderName:(id)arg1;
- (id)iconView;
- (void)setIconView:(id)arg1;
- (id)titleLabel;
- (void)setTitleLabel:(id)arg1;
- (id)subtitleLabel;
- (void)setSubtitleLabel:(id)arg1;
- (id)chevronView;
- (void)setChevronView:(id)arg1;
- (void).cxx_destruct;

@end
