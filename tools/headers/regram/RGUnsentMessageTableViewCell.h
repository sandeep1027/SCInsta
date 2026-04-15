@interface RGUnsentMessageTableViewCell : NSObject

@property (strong, nonatomic) UILabel * titleLabel;
@property (strong, nonatomic) UILabel * detailLabel;
@property (strong, nonatomic) UILabel * dateLabel;
@property (strong, nonatomic) UIImage * placeholderImage;

{
    UILabel * _titleLabel;
    UILabel * _detailLabel;
    UILabel * _dateLabel;
    UIImage * _placeholderImage;
}

- (id)init;
- (id)initWithStyle:(long long)arg1 reuseIdentifier:(id)arg2;
- (id)initWithReuseIdentifier:(id)arg1;
- (void)awakeFromNib;
- (void)initialize;
- (void)configureWithUnsentMessage:(id)arg1 currentUser:(id)arg2;
- (id)titleLabel;
- (void)setTitleLabel:(id)arg1;
- (id)detailLabel;
- (void)setDetailLabel:(id)arg1;
- (id)dateLabel;
- (void)setDateLabel:(id)arg1;
- (id)placeholderImage;
- (void)setPlaceholderImage:(id)arg1;
- (void).cxx_destruct;

@end
