@interface RGDownloadOptionsConfig : NSObject

@property (strong, nonatomic) NSString * title;
@property (nonatomic) BOOL hideCopyActions;
@property (nonatomic) BOOL hideVideosToMerge;
@property (nonatomic) BOOL hideAudioOnly;
@property (nonatomic) BOOL autoSelectIfOneOrNoOptions;
@property (copy, nonatomic) id /* block */ selectionHandler;
@property (copy, nonatomic) id /* block */ cancelHandler;

{
    BOOL _hideCopyActions;
    BOOL _hideVideosToMerge;
    BOOL _hideAudioOnly;
    BOOL _autoSelectIfOneOrNoOptions;
    NSString * _title;
    id /* block */ _selectionHandler;
    id /* block */ _cancelHandler;
}

- (id)title;
- (void)setTitle:(id)arg1;
- (BOOL)hideCopyActions;
- (void)setHideCopyActions:(BOOL)arg1;
- (BOOL)hideVideosToMerge;
- (void)setHideVideosToMerge:(BOOL)arg1;
- (BOOL)hideAudioOnly;
- (void)setHideAudioOnly:(BOOL)arg1;
- (BOOL)autoSelectIfOneOrNoOptions;
- (void)setAutoSelectIfOneOrNoOptions:(BOOL)arg1;
- (id /* block */)selectionHandler;
- (void)setSelectionHandler:(id /* block */)arg1;
- (id /* block */)cancelHandler;
- (void)setCancelHandler:(id /* block */)arg1;
- (void).cxx_destruct;

@end
