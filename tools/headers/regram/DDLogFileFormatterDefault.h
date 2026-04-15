@interface DDLogFileFormatterDefault : NSObject <DDLogFormatter>

@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString * description;
@property (readonly, copy) NSString * debugDescription;

{
    NSDateFormatter * _dateFormatter;
}

- (id)init;
- (id)initWithDateFormatter:(id)arg1;
- (id)formatLogMessage:(id)arg1;
- (void).cxx_destruct;

@end
