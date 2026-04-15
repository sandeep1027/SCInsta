@interface FRLogDetailsViewController : NSObject

@property (strong, nonatomic) UITextView * textView;
@property (strong, nonatomic) NSString * filePath;

{
    UITextView * _textView;
    NSString * _filePath;
}

- (id)initWithLogFile:(id)arg1;
- (void)viewDidLoad;
- (void)didTapClearButton;
- (void)didTapActionButton:(id)arg1;
- (id)textView;
- (void)setTextView:(id)arg1;
- (id)filePath;
- (void)setFilePath:(id)arg1;
- (void).cxx_destruct;

@end
