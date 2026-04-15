@interface TPAACAudioConverter : NSObject

@property (strong, nonatomic) NSString * source;
@property (strong, nonatomic) NSString * destination;
@property (nonatomic) id<TPAACAudioConverterDelegate> delegate;
@property (strong, nonatomic) id<TPAACAudioConverterDataSource> dataSource;
@property (strong, nonatomic) NSCondition * condition;
@property (readonly, nonatomic) struct AudioStreamBasicDescription audioFormat;

{
    BOOL _processing;
    BOOL _cancelled;
    BOOL _interrupted;
    unsigned long long _priorCategoryOptions;
    NSString * _source;
    NSString * _destination;
    id<TPAACAudioConverterDelegate> _delegate;
    id<TPAACAudioConverterDataSource> _dataSource;
    NSCondition * _condition;
    struct AudioStreamBasicDescription _audioFormat;
}

+ (BOOL)AACConverterAvailable;
- (id)initWithDelegate:(id)arg1 source:(id)arg2 destination:(id)arg3;
- (id)initWithDelegate:(id)arg1 dataSource:(id)arg2 audioFormat:(struct AudioStreamBasicDescription)arg3 destination:(id)arg4;
- (void)start;
- (void)cancel;
- (void)interrupt;
- (void)resume;
- (void)reportProgress:(id)arg1;
- (void)reportCompletion;
- (void)reportErrorAndCleanup:(id)arg1;
- (void)processingThread;
- (id)source;
- (void)setSource:(id)arg1;
- (id)destination;
- (void)setDestination:(id)arg1;
- (struct AudioStreamBasicDescription)audioFormat;
- (id)delegate;
- (void)setDelegate:(id)arg1;
- (id)dataSource;
- (void)setDataSource:(id)arg1;
- (id)condition;
- (void)setCondition:(id)arg1;
- (void).cxx_destruct;

@end
