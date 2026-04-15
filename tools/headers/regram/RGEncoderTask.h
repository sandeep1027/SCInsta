@interface RGEncoderTask : NSObject

@property (strong, nonatomic) NSString * identifier;
@property (nonatomic) double totalDuration;
@property (strong, nonatomic) NSString * command;
@property (nonatomic) unsigned long long status;
@property (strong, nonatomic) NSProgress * progress;
@property (strong, nonatomic) FFmpegSession * session;
@property (nonatomic) double startTime;
@property (nonatomic) double endTime;
@property (readonly, nonatomic) long long encodingSpeed;
@property (weak, nonatomic) id<RGEncoderTaskDelegate> delegate;
@property (copy, nonatomic) id /* block */ completion;

{
    NSString * _identifier;
    long long _encodingSpeed;
    double _totalDuration;
    NSString * _command;
    unsigned long long _status;
    NSProgress * _progress;
    double _startTime;
    double _endTime;
    id<RGEncoderTaskDelegate> _delegate;
    id /* block */ _completion;
    FFmpegSession * _session;
}

- (id)initWithIdentifier:(id)arg1 command:(id)arg2 totalDuration:(double)arg3;
- (void)cancel;
- (void)prepare;
- (void)runCommandWithProgress:(id /* block */)arg1 completion:(id /* block */)arg2;
- (id)identifier;
- (void)setIdentifier:(id)arg1;
- (long long)encodingSpeed;
- (double)totalDuration;
- (void)setTotalDuration:(double)arg1;
- (id)command;
- (void)setCommand:(id)arg1;
- (unsigned long long)status;
- (void)setStatus:(unsigned long long)arg1;
- (id)progress;
- (void)setProgress:(id)arg1;
- (double)startTime;
- (void)setStartTime:(double)arg1;
- (double)endTime;
- (void)setEndTime:(double)arg1;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (id /* block */)completion;
- (void)setCompletion:(id /* block */)arg1;
- (id)session;
- (void)setSession:(id)arg1;
- (void).cxx_destruct;

@end
