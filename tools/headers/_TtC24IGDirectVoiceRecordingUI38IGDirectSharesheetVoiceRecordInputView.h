@interface _TtC24IGDirectVoiceRecordingUI38IGDirectSharesheetVoiceRecordInputView : NSObject

{
    id delegate;
    id state;
    id duration;
    id fadeoutView;
    id cancelButton;
    id durationLabel;
    id cancelButtonInactiveAppearance;
    id cancelButtonDestructiveAppearance;
    id waveformColor;
    id digitsToWidthMap;
    id waveformView;
    id recordingTimeInterval;
}

- (void)layoutSubviews;
- (void)didTapCancel:(id)arg1;
- (void)didTapSend:(id)arg1;
- (id)initWithFrame:(struct CGRect)arg1;
- (void).cxx_destruct;

@end
