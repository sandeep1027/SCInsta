@interface MSACChannelUnitConfiguration : NSObject

@property (readonly, copy, nonatomic) NSString * groupId;
@property (readonly, nonatomic) long long priority;
@property (readonly, nonatomic) unsigned long long batchSizeLimit;
@property (readonly, nonatomic) unsigned long long pendingBatchesLimit;
@property (readonly, nonatomic) unsigned long long flushInterval;

{
    NSString * _groupId;
    long long _priority;
    unsigned long long _batchSizeLimit;
    unsigned long long _pendingBatchesLimit;
    unsigned long long _flushInterval;
}

- (id)initWithGroupId:(id)arg1 priority:(long long)arg2 flushInterval:(unsigned long long)arg3 batchSizeLimit:(unsigned long long)arg4 pendingBatchesLimit:(unsigned long long)arg5;
- (id)initDefaultConfigurationWithGroupId:(id)arg1 flushInterval:(unsigned long long)arg2;
- (id)initDefaultConfigurationWithGroupId:(id)arg1;
- (id)groupId;
- (long long)priority;
- (unsigned long long)batchSizeLimit;
- (unsigned long long)pendingBatchesLimit;
- (unsigned long long)flushInterval;
- (void).cxx_destruct;

@end
