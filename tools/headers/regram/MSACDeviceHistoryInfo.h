@interface MSACDeviceHistoryInfo : MSACHistoryInfo <NSSecureCoding>

@property (strong, nonatomic) MSACDevice * device;

{
    MSACDevice * _device;
}

+ (BOOL)supportsSecureCoding;
- (id)initWithTimestamp:(id)arg1 andDevice:(id)arg2;
- (id)initWithCoder:(id)arg1;
- (void)encodeWithCoder:(id)arg1;
- (id)device;
- (void)setDevice:(id)arg1;
- (void).cxx_destruct;

@end
