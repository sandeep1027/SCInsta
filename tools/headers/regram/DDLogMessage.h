@interface DDLogMessage : NSObject <NSCopying>

@property (readonly, nonatomic) NSString * message;
@property (readonly, nonatomic) unsigned long long level;
@property (readonly, nonatomic) unsigned long long flag;
@property (readonly, nonatomic) long long context;
@property (readonly, nonatomic) NSString * file;
@property (readonly, nonatomic) NSString * fileName;
@property (readonly, nonatomic) NSString * function;
@property (readonly, nonatomic) unsigned long long line;
@property (readonly, nonatomic) id tag;
@property (readonly, nonatomic) long long options;
@property (readonly, nonatomic) NSDate * timestamp;
@property (readonly, nonatomic) NSString * threadID;
@property (readonly, nonatomic) NSString * threadName;
@property (readonly, nonatomic) NSString * queueLabel;
@property (readonly, nonatomic) unsigned long long qos;

{
    NSString * _message;
    unsigned long long _level;
    unsigned long long _flag;
    long long _context;
    NSString * _file;
    NSString * _fileName;
    NSString * _function;
    unsigned long long _line;
    id _tag;
    long long _options;
    NSDate * _timestamp;
    NSString * _threadID;
    NSString * _threadName;
    NSString * _queueLabel;
    unsigned long long _qos;
}

- (id)init;
- (id)initWithMessage:(id)arg1 level:(unsigned long long)arg2 flag:(unsigned long long)arg3 context:(long long)arg4 file:(id)arg5 function:(id)arg6 line:(unsigned long long)arg7 tag:(id)arg8 options:(long long)arg9 timestamp:(id)arg10;
- (id)copyWithZone:(struct _NSZone *)arg1;
- (id)message;
- (unsigned long long)level;
- (unsigned long long)flag;
- (long long)context;
- (id)file;
- (id)fileName;
- (id)function;
- (unsigned long long)line;
- (id)tag;
- (long long)options;
- (id)timestamp;
- (id)threadID;
- (id)threadName;
- (id)queueLabel;
- (unsigned long long)qos;
- (void).cxx_destruct;

@end
