@interface WSArchivedStatusPreviewItem : NSObject <QLPreviewItem>

@property (strong, nonatomic) NSURL * previewItemURL;
@property (strong, nonatomic) NSString * previewItemTitle;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    NSURL * _previewItemURL;
    NSString * _previewItemTitle;
}

- (id)previewItemURL;
- (void)setPreviewItemURL:(id)arg1;
- (id)previewItemTitle;
- (void)setPreviewItemTitle:(id)arg1;
- (void).cxx_destruct;

@end
